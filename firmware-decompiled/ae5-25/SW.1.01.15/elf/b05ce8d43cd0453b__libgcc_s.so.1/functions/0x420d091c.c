// 功能：功能未能确认；可见对 __nedf2 的调用。
// 名称：__aeabi_cdcmple
// 地址：0x420d091c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __aeabi_cdcmple(undefined4 param_1)

{
  __nedf2();
  return param_1;
}
