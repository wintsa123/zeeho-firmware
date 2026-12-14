// 功能：kernfs 文件 write 实现：从 file 取 kernfs_open_file；无预分配缓冲时限制单次 4KB 并临时 kmalloc，预分配缓冲则校验长度并加锁；把用户数据从 param_2 拷贝到内核缓冲（带范围校验），加 NUL 结尾；锁 of->mutex、取 kn active 引用，调用 kernfs_ops->write(of,buf,len) 写入，成功更新 ppos；释放引用与缓冲并返回写入字节数或 -EFAULT(-14)、-ENOMEM(-12)、-E2BIG(-7)、-ENODEV(-19)、-EINVAL(-22) 等错误。
// 名称：kernfs_fop_write
// 地址：0xc04cdfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernfs_fop_write(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uStack_28;
  uint uStack_24;

  piVar7 = *(int **)(*(int *)(param_1 + 0x78) + 0x48);
  if (piVar7[0xd] == 0) {
    iVar6 = piVar7[0xc];
    if (0xfff < param_3) {
      param_3 = 0x1000;
    }
  }
  else {
    if ((uint)piVar7[0xd] < param_3) {
      return 0xfffffff9;
    }
    iVar6 = piVar7[0xc];
  }
  if (iVar6 == 0) {
    iVar6 = __kmalloc(param_3 + 1,0x24000c0);
    if (iVar6 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    mutex_lock(piVar7 + 6);
  }
  uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
  uVar3 = param_2 + param_3;
  uVar4 = uVar3;
  if (!CARRY4(param_2,param_3)) {
    uVar4 = (uVar3 - uVar2) - 1;
  }
  if (!CARRY4(param_2,param_3) && uVar3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar4 = arm_copy_from_user(iVar6,param_2,param_3,uVar4);
  }
  else {
    uVar4 = param_3;
  }
  if (uVar4 == 0) {
    piVar8 = piVar7 + 3;
    *(undefined1 *)(iVar6 + param_3) = 0;
    mutex_lock(piVar8);
    iVar1 = kernfs_get_active(*piVar7);
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
      mutex_unlock(piVar8);
    }
    else {
      pcVar5 = *(code **)(*(int *)(*piVar7 + 0x28) + 0x1c);
      if (pcVar5 == (code *)0x0) {
        kernfs_put_active();
        uVar2 = 0xffffffea;
        mutex_unlock(piVar8);
      }
      else {
        uStack_28 = *param_4;
        uStack_24 = param_4[1];
        uVar2 = (*pcVar5)(piVar7,iVar6,param_3);
        kernfs_put_active(*piVar7);
        mutex_unlock(piVar8);
        if (0 < (int)uVar2) {
          uVar4 = *param_4;
          *param_4 = uVar4 + uVar2;
          param_4[1] = param_4[1] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
        }
      }
    }
  }
  else {
    uVar2 = 0xfffffff2;
    __memzero(iVar6 + (param_3 - uVar4),uVar4);
  }
  if (piVar7[0xc] == iVar6) {
    mutex_unlock(piVar7 + 6);
    return uVar2;
  }
  kfree(iVar6);
  return uVar2;
}
