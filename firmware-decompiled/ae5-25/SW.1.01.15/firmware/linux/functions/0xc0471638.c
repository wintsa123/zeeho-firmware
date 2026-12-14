// 功能：创建硬链接：检查 seals 与目录限制，更新目标 inode 连接数和父目录时间。
// 名称：shmem_link
// 地址：0xc0471638
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_link(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(param_1 + 0x28);
  if ((*(int *)(iVar3 + 0x28) != 0) &&
     (iVar1 = *(int *)(*(int *)(iVar3 + 0x1c) + 600), *(int *)(iVar1 + 0x10) != 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      return 0xffffffe4;
    }
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  }
  uVar2 = *(uint *)(param_2 + 0x30);
  *(uint *)(param_2 + 0x30) = uVar2 + 0x14;
  *(uint *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + (uint)(0xffffffeb < uVar2);
  current_time(&uStack_20,iVar3);
  *(undefined4 *)(param_2 + 0x40) = uStack_20;
  *(undefined4 *)(param_2 + 0x44) = uStack_1c;
  *(undefined4 *)(param_2 + 0x48) = uStack_20;
  *(undefined4 *)(param_2 + 0x4c) = uStack_1c;
  *(undefined4 *)(iVar3 + 0x48) = uStack_20;
  *(undefined4 *)(iVar3 + 0x4c) = uStack_1c;
  inc_nlink(iVar3);
  ihold(iVar3);
  if (param_3 != 0) {
    lockref_get(param_3 + 0x54);
  }
  d_instantiate(param_3,iVar3);
  return 0;
}
