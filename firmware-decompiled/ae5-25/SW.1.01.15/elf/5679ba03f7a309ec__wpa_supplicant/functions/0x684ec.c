// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000684ec
// 地址：0x684ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000684ec(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000202fa(*param_1,0x80);
    *param_1 = 0;
  }
  return;
}
