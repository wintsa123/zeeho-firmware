// 功能：功能未能确认；可见对 nla_data 的调用。
// 名称：nla_get_s8
// 地址：0x178d8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_get_s8(void)

{
  char *pcVar1;

  pcVar1 = (char *)nla_data();
  return (int)*pcVar1;
}
