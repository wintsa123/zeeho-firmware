// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0008f6f8
// 地址：0x8f6f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008f6f8(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + 1;
    }
    *param_1 = param_2;
  }
  return;
}
