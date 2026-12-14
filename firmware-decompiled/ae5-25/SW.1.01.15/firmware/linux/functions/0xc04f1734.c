// 功能：在文件 tnode 树中定位 chunkId 对应的 NAND chunk：找到 tnode 后取其组基址，再调用 yaffs_find_chunk_in_group 用对象号/序列号校验组内实际 chunk，未找到返回 -1。
// 名称：yaffs_find_chunk_in_file
// 地址：0xc04f1734
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_find_chunk_in_file(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_60 [76];

  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar3 = auStack_60;
  if (param_3 != (undefined1 *)0x0) {
    puVar3 = param_3;
  }
  iVar1 = yaffs_find_tnode_0(uVar4,param_1 + 0x68,param_2);
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar2 = yaffs_get_group_base(uVar4,iVar1);
    uVar4 = yaffs_find_chunk_in_group(uVar4,uVar2,puVar3,*(undefined4 *)(param_1 + 0x30),param_2);
  }
  return uVar4;
}
