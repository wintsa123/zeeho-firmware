// 功能：功能未能确认。
// 名称：ASN1_tag2str
// 地址：0x1e06f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ASN1_tag2str(int tag)

{
  if ((tag & 0xfffffff7U) == 0x102) {
    tag = tag & 0xfffffeff;
  }
  if ((uint)tag < 0x1f) {
    return *(char **)(&DAT_0031e994 + tag * 4);
  }
  return "(unknown)";
}
