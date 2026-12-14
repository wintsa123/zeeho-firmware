// 功能：创建 ramfs inode：new_inode 分配后设置 inode 号、操作表与模式权限，按类型初始化（目录链接数、字符/块/管道/FIFO 设备）。
// 名称：ramfs_get_inode
// 地址：0xc04d56d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ramfs_get_inode(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = new_inode();
  if (iVar1 != 0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    inode_init_owner(iVar1,param_2,param_3);
    *(undefined **)(*(int *)(iVar1 + 0x20) + 0x2c) = &DAT_c06d77c0;
    *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x34) = 0x24200c2;
    disableIRQinterrupts();
    *(uint *)(*(int *)(iVar1 + 0x20) + 0x30) = *(uint *)(*(int *)(iVar1 + 0x20) + 0x30) | 8;
    current_time(&uStack_20,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = uStack_20;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_1c;
    uVar3 = param_3 & 0xf000;
    *(undefined4 *)(iVar1 + 0x40) = uStack_20;
    *(undefined4 *)(iVar1 + 0x44) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x38) = uStack_20;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_1c;
    if (uVar3 == 0x8000) {
      *(undefined **)(iVar1 + 0x18) = &DAT_c06d7940;
      *(undefined **)(iVar1 + 0xbc) = &DAT_c06d79c0;
      return iVar1;
    }
    if (uVar3 == 0xa000) {
      *(undefined **)(iVar1 + 0x18) = &DAT_c06d2bc0;
      inode_nohighmem(iVar1);
      return iVar1;
    }
    if (uVar3 == 0x4000) {
      *(undefined **)(iVar1 + 0x18) = &DAT_c06d7840;
      *(undefined **)(iVar1 + 0xbc) = &DAT_c06d30c0;
      inc_nlink(iVar1);
      return iVar1;
    }
    init_special_inode(iVar1,param_3,param_4);
  }
  return iVar1;
}
