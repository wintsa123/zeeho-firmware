// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0004b260
// 地址：0x4b260
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b260(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0004ada4(*(undefined4 *)(*param_1 + 0x18));
    FUN_000cac20(*param_1);
    *param_1 = 0;
  }
  return;
}
