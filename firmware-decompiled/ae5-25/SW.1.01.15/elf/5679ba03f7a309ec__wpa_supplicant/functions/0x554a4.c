// 功能：功能未能确认；检查条件 param_1[0x128] != 0。
// 名称：FUN_000554a4
// 地址：0x554a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000554a4(int *param_1,int param_2)

{
  if ((0 < param_2) &&
     (((param_1[0x129] == param_2 && (param_1[0x128] != 0)) || (param_1[0x124] == param_2)))) {
    FUN_00054846(param_1,"Skip stop_listen since we are on correct channel for response");
    return;
  }
  if (param_1[0x128] != 0) {
    param_1[0x128] = 0;
    FUN_00054a40(param_1);
  }
  if (param_1[0x129] != 0) {
    FUN_00054846(param_1,"Clear drv_in_listen (%d)");
    param_1[0x129] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00055502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c8))(*(undefined4 *)(*param_1 + 0x8ac));
  return;
}
