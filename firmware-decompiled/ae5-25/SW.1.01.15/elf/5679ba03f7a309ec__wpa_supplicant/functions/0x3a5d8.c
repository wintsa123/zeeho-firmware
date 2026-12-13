// 功能：功能未能确认；函数体调用了 FUN_0003a3cc。
// 名称：FUN_0003a5d8
// 地址：0x3a5d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a5d8(int param_1)

{
  if ((*(int *)(param_1 + 0xf88) == 0) || (*(int *)(*(int *)(param_1 + 0xf88) + 0xa8c) == 0)) {
    return;
  }
  FUN_0003a3cc(param_1,0);
  return;
}
