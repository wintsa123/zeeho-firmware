// 功能：调用 memset 按字节填充内存。
// 名称：mDNSInterface_reset_txt
// 地址：0x14677c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_reset_txt(void)

{
  memset(&DAT_003634b0,0,0x108);
  DAT_003635c8 = 0;
  return;
}
