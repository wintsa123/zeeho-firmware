// 功能：删除 shmem 文件：更新时间戳、drop_nlink，若连接数归零则释放符号链接内存。
// 名称：shmem_unlink
// 地址：0xc0471334
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_unlink(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puVar3 = *(ushort **)(param_2 + 0x28);
  if (((1 < *(uint *)(puVar3 + 0x14)) && ((*puVar3 & 0xf000) != 0x4000)) &&
     (iVar1 = *(int *)(*(int *)(puVar3 + 0xe) + 600), *(int *)(iVar1 + 0x10) != 0)) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar2 - 0x14;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1 + (uint)(0x13 < uVar2);
  current_time(&uStack_20,puVar3);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_20;
  *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
  *(undefined4 *)(puVar3 + 0x24) = uStack_20;
  *(undefined4 *)(puVar3 + 0x26) = uStack_1c;
  drop_nlink(puVar3);
  dput(param_2);
  return 0;
}
