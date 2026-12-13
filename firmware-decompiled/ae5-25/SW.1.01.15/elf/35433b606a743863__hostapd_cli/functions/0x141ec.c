// 功能：功能未能确认；函数体调用了 FUN_0001419c。
// 名称：FUN_000141ec
// 地址：0x141ec
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000141ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0001419c(2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001419c(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}
