// 功能：功能未能确认；函数体调用了 FUN_0004f4d2。
// 名称：FUN_00052544
// 地址：0x52544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052544(int *param_1)

{
  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_0004f4d2(param_1,2);
    return;
  }
  return;
}
