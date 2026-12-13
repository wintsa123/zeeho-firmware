// 功能：功能未能确认；可见对 ns_get16 的调用。
// 名称：_getshort
// 地址：0x12620
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint _getshort(u_char *param_1)

{
  u_int uVar1;

  uVar1 = ns_get16(param_1);
  return uVar1 & 0xffff;
}
