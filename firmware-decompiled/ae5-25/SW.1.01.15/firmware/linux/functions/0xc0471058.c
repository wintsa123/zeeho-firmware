// 功能：创建 shmem inode：new_inode 后按类型初始化操作表、权限、时间、设备号，并处理 tmpfs 大小限制。
// 名称：shmem_get_inode
// 地址：0xc0471058
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_get_inode(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 600);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      return 0;
    }
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  }
  iVar1 = new_inode(param_1);
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 600);
    if (*(int *)(iVar4 + 0x10) != 0) {
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
      return 0;
    }
  }
  else {
    uVar2 = get_next_ino();
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    inode_init_owner(iVar1,param_2,param_3);
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    current_time(&uStack_20,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = uStack_20;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x40) = uStack_20;
    *(undefined4 *)(iVar1 + 0x44) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x38) = uStack_20;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_1c;
    uVar2 = get_seconds();
    *(undefined4 *)(iVar1 + 0x114) = uVar2;
    __memzero(iVar1 + -0x28,0x28);
    uVar3 = param_3 & 0xf000;
    *(int *)(iVar1 + -0x18) = iVar1 + -0x18;
    *(int *)(iVar1 + -0x14) = iVar1 + -0x18;
    *(int *)(iVar1 + -0x10) = iVar1 + -0x10;
    *(int *)(iVar1 + -0xc) = iVar1 + -0x10;
    *(int *)(iVar1 + -8) = iVar1 + -8;
    *(int *)(iVar1 + -4) = iVar1 + -8;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + -0x28) = 1;
    *(uint *)(iVar1 + -0x24) = param_5 & 0x200000;
    if (uVar3 == 0x8000) {
      *(undefined **)(*(int *)(iVar1 + 0x20) + 0x2c) = &DAT_c06d1780;
      *(undefined **)(iVar1 + 0xbc) = &DAT_c06d1640;
      *(undefined **)(iVar1 + 0x18) = &DAT_c06d1800;
      return iVar1;
    }
    if (uVar3 != 0xa000) {
      if (uVar3 == 0x4000) {
        inc_nlink(iVar1);
        *(undefined4 *)(iVar1 + 0x30) = 0x28;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined **)(iVar1 + 0xbc) = &DAT_c06d30c0;
        *(undefined **)(iVar1 + 0x18) = &DAT_c06d1880;
        return iVar1;
      }
      *(undefined **)(iVar1 + 0x18) = &DAT_c06d1700;
      init_special_inode(iVar1,param_3,param_4);
    }
  }
  return iVar1;
}
