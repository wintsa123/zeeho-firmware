// 功能：功能未能确认；函数体调用了 FUN_0003da50。
// 名称：FUN_0003dc64
// 地址：0x3dc64
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003dc64(int param_1)

{
  if ((*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 0x14) == 0) ||
     (*(int *)(param_1 + 0x530) == 0)) {
    return;
  }
  FUN_0003da50(param_1,0);
  return;
}
