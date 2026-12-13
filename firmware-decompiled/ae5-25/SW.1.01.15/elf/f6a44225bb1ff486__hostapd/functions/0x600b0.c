// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000600b0
// 地址：0x600b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000600b0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0005bcea(param_1,0);
  FUN_0005ef10(param_1,0);
  FUN_00069e18(param_1);
  FUN_00069e32(param_1);
  FUN_00069d5c(param_1);
  return;
}
