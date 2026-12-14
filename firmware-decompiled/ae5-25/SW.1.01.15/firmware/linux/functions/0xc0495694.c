// 功能：设置 inode 占用字节数：把 64 位字节数拆为 i_bytes 低 9 位与 i_blocks 高位移
// 名称：inode_set_bytes
// 地址：0xc0495694
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_set_bytes(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  *(ushort *)(param_1 + 0x50) = (ushort)param_3 & 0x1ff;
  *(uint *)(param_1 + 0x58) = param_3 >> 9 | param_4 << 0x17;
  *(int *)(param_1 + 0x5c) = param_4 >> 9;
  return;
}
