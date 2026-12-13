// 功能：功能未能确认；可见对 AppendDNSNameString 的调用。
// 名称：MakeDomainNameFromDNSNameString
// 地址：0x151d60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void MakeDomainNameFromDNSNameString(undefined1 *param_1)

{
  *param_1 = 0;
  AppendDNSNameString();
  return;
}
