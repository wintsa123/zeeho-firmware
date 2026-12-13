// 功能：功能未能确认；函数体调用了 FUN_000234d0。
// 名称：FUN_0001f3f6
// 地址：0x1f3f6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f3f6(int param_1)

{
  if (*(int *)(param_1 + 0x54c) == 0) {
    FUN_000234d0();
    return;
  }
  return;
}
