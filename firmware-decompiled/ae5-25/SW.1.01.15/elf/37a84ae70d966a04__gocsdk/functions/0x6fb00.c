// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006fb00
// 地址：0x6fb00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_0006fb00(uint param_1)

{
  if (param_1 == 0) {
    return false;
  }
  return (param_1 - 1 & param_1) == 0;
}
