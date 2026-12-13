// 功能：功能未能确认；可见返回表达式 0x20 < uVar1。
// 名称：FUN_00520030
// 地址：0x520030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00520030(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_004a4ae4(param_1);
  return 0x20 < uVar1;
}
