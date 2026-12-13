// 功能：功能未能确认；可见对 toupper 的调用。
// 名称：FUN_0034bd38
// 地址：0x34bd38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0034bd38(undefined4 param_1,byte param_2)

{
  uint uVar1;

  uVar1 = toupper((uint)param_2);
  return uVar1 & 0xff;
}
