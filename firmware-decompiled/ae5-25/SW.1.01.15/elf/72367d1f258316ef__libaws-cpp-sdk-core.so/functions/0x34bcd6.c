// 功能：功能未能确认；可见对 tolower 的调用。
// 名称：FUN_0034bcd6
// 地址：0x34bcd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0034bcd6(undefined4 param_1,byte param_2)

{
  uint uVar1;

  uVar1 = tolower((uint)param_2);
  return uVar1 & 0xff;
}
