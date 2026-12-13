// 功能：功能未能确认；检查条件 param_1[0x167] != 0。
// 名称：FUN_0009ffa8
// 地址：0x9ffa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ffa8(undefined4 *param_1)

{
  FUN_000257a0(&LAB_0009efc4_1,param_1,0);
  FUN_000257a0(0xa0251,param_1,0);
  FUN_000257a0(0x9ee59,*param_1,0);
  if (param_1[0x167] != 0) {
    FUN_00078820(*(undefined4 *)(param_1[0x167] + 4));
    FUN_00074158(*(undefined4 *)(param_1[0x167] + 0x14c));
    FUN_0009eb58(param_1[0x167]);
    param_1[0x167] = 0;
  }
  FUN_0009f918(param_1,1);
  return;
}
