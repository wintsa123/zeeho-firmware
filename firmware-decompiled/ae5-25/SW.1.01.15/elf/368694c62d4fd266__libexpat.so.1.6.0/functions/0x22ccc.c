// 功能：功能未能确认；可见对 XmlInitUnknownEncoding 的调用。
// 名称：XmlInitUnknownEncodingNS
// 地址：0x22ccc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XmlInitUnknownEncodingNS(void)

{
  int iVar1;

  iVar1 = XmlInitUnknownEncoding();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x86) = 0x17;
  }
  return;
}
