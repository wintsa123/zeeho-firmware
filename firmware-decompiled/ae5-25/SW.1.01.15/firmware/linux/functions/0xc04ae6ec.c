// 功能：把下层 inode 的尺寸信息复制到上层 inode：拷贝 i_size(0x30/0x34)与 i_blocks(0x58/0x5c)四字到目标 inode，用于堆叠文件系统(ecryptfs/overlay 类)属性同步。
// 名称：fsstack_copy_inode_size
// 地址：0xc04ae6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsstack_copy_inode_size(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  uVar2 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  return;
}
