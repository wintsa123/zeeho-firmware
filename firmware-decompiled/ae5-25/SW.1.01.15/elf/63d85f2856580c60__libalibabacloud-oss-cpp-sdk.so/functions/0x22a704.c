// 功能：功能未能确认；可见对 toupper 的调用。
// 名称：FUN_0022a704
// 地址：0x22a704
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0022a704(undefined4 param_1,byte param_2)

{
  uint uVar1;

  uVar1 = toupper((uint)param_2);
  return uVar1 & 0xff;
}
