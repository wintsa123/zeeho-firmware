// 功能：创建 shmem 后备文件的内部实现：分配 inode/dentry/file，检查内存配额并设置伪路径。
// 名称：__shmem_file_setup.part.0
// 地址：0xc0471724
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __shmem_file_setup_part_0
               (char *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int aiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  size_t sStack_2c;
  char *pcStack_28;

  pcStack_28 = param_1;
  if (param_5 << 10 < 0) {
    sStack_2c = strlen(param_1);
    iStack_30 = 0;
    uVar3 = *(undefined4 *)(_DAT_c08423a4 + 4);
    uStack_38 = mntget();
    iStack_34 = d_alloc_pseudo(uVar3,&iStack_30);
    if (iStack_34 == 0) {
      uVar2 = 0xfffffff4;
      goto LAB_c04717c2;
    }
    d_set_d_op(iStack_34,&DAT_c06d1980);
    aiStack_40[0] = param_5;
    iVar1 = shmem_get_inode(uVar3,0,0x81ff,0);
    if (iVar1 == 0) {
      uVar2 = 0xffffffe4;
      goto LAB_c04717c2;
    }
LAB_c0471780:
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | param_6;
    d_instantiate(iStack_34,iVar1);
    *(uint *)(iVar1 + 0x30) = param_3;
    *(int *)(iVar1 + 0x34) = param_4;
    clear_nlink(iVar1);
    uVar2 = alloc_file(&uStack_38,3,&DAT_c06d1640);
    if (uVar2 < 0xfffff001) {
      return uVar2;
    }
  }
  else {
    uVar4 = param_3 + 0xfff >> 0xc | (param_4 + (uint)(0xfffff000 < param_3)) * 0x100000;
    uVar5 = *(undefined4 *)(*(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc) + 0x178);
    uVar3 = cap_vm_enough_memory(uVar5,uVar4);
    iStack_30 = __vm_enough_memory(uVar5,uVar4,uVar3);
    if (iStack_30 != 0) {
      return 0xfffffff4;
    }
    sStack_2c = strlen(param_1);
    uVar3 = *(undefined4 *)(_DAT_c08423a4 + 4);
    uStack_38 = mntget();
    iStack_34 = d_alloc_pseudo(uVar3,&iStack_30);
    if (iStack_34 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      d_set_d_op(iStack_34,&DAT_c06d1980);
      aiStack_40[0] = param_5;
      iVar1 = shmem_get_inode(uVar3,0,0x81ff,0);
      if (iVar1 != 0) goto LAB_c0471780;
      uVar2 = 0xffffffe4;
    }
    uVar4 = -uVar4;
    bVar6 = CARRY4(_DAT_c08423a8,uVar4);
    _DAT_c08423a8 = _DAT_c08423a8 + uVar4;
    _DAT_c08423ac = _DAT_c08423ac + ((int)uVar4 >> 0x1f) + (uint)bVar6;
  }
LAB_c04717c2:
  path_put(&uStack_38);
  return uVar2;
}
