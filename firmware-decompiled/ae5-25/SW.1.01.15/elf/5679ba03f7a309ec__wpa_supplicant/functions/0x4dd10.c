// 功能：功能未能确认；函数体调用了 FUN_0005628c。
// 名称：FUN_0004dd10
// 地址：0x4dd10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004dd10(int *param_1,uint param_2)

{
  if ((uint)param_1[0xc9] <= param_2) {
    param_2 = param_1[0xc9];
  }
  FUN_0005628c(*(undefined4 *)(*param_1 + 0x60),param_2);
  return;
}
