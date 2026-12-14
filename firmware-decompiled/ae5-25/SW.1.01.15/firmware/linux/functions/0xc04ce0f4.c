// 功能：kernfs 文件 read 实现：若节点带 seq_file 标志(0x40)则直接调用 seq_read；否则取 open_file，限制读取长度 4KB，使用预分配缓冲或临时 kmalloc；锁 of->mutex 和 of->mutex 工作锁、取 active 引用后更新 of->seq_file 字段，调用 kernfs_ops->read(of,buf,len)；把结果拷贝到用户缓冲并更新 ppos；释放引用与缓冲，返回读到的字节数或 -ENOMEM(-12)、-EFAULT(-14)、-ENODEV(-19)、-EINVAL(-22)。
// 名称：kernfs_fop_read
// 地址：0xc04ce0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_fop_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uStack_30;
  uint uStack_2c;

  piVar6 = *(int **)(*(int *)(param_1 + 0x78) + 0x48);
  if ((int)((uint)*(ushort *)(*piVar6 + 0x44) << 0x19) < 0) {
    uVar1 = seq_read();
    return uVar1;
  }
  iVar7 = piVar6[0xc];
  if (0xfff < param_3) {
    param_3 = 0x1000;
  }
  if (iVar7 == 0) {
    iVar7 = __kmalloc(param_3,0x24000c0);
    if (iVar7 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    mutex_lock(piVar6 + 6);
  }
  piVar8 = piVar6 + 3;
  mutex_lock(piVar8);
  iVar2 = kernfs_get_active(*piVar6);
  if (iVar2 == 0) {
    uVar1 = 0xffffffed;
    mutex_unlock(piVar8);
  }
  else {
    piVar6[9] = *(int *)(*(int *)(*piVar6 + 0x2c) + 4);
    pcVar4 = *(code **)(*(int *)(*piVar6 + 0x28) + 0x10);
    if (pcVar4 == (code *)0x0) {
      kernfs_put_active();
      uVar1 = 0xffffffea;
      mutex_unlock(piVar8);
    }
    else {
      uStack_30 = *param_4;
      uStack_2c = param_4[1];
      uVar1 = (*pcVar4)(piVar6,iVar7,param_3);
      kernfs_put_active(*piVar6);
      mutex_unlock(piVar8);
      if (-1 < (int)uVar1) {
        uVar5 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
        if (!CARRY4(param_2,uVar1) && param_2 + uVar1 <= uVar5) {
          uVar5 = 0;
        }
        uVar3 = uVar1;
        if (uVar5 == 0) {
          uVar3 = arm_copy_to_user(param_2,iVar7,uVar1);
        }
        if (uVar3 != 0) {
          iVar2 = piVar6[0xc];
          uVar1 = 0xfffffff2;
          goto joined_r0xc04ce1e8;
        }
        uVar5 = *param_4;
        *param_4 = uVar5 + uVar1;
        param_4[1] = param_4[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
      }
    }
  }
  iVar2 = piVar6[0xc];
joined_r0xc04ce1e8:
  if (iVar7 == iVar2) {
    mutex_unlock(piVar6 + 6);
    return uVar1;
  }
  kfree(iVar7);
  return uVar1;
}
