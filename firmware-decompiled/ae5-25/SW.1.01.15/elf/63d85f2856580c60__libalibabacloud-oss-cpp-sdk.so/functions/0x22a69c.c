// 功能：功能未能确认；可见对 tolower 的调用。
// 名称：FUN_0022a69c
// 地址：0x22a69c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0022a69c(undefined4 param_1,byte param_2)

{
  uint uVar1;

  uVar1 = tolower((uint)param_2);
  return uVar1 & 0xff;
}
