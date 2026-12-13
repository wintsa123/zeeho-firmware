// 功能：功能未能确认；函数体调用了 FUN_0002f078。
// 名称：FUN_0002bf52
// 地址：0x2bf52
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf52(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x620) == 0)) {
    return 0;
  }
  uVar1 = FUN_0002f078();
  return uVar1;
}
