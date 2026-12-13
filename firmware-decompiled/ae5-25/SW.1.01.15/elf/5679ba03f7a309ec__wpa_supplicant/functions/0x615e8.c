// 功能：功能未能确认；检查条件 param_1[3] == 0。
// 名称：FUN_000615e8
// 地址：0x615e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000615e8(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = FUN_00060e10();
  if (iVar1 != 0) {
    FUN_00054846(*param_1,
                 "Remove client %02x:%02x:%02x:%02x:%02x:%02x from group; num_members=%u/%u",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_1[3],
                 *(undefined4 *)(param_1[1] + 0xc));
    if (param_1[3] == *(int *)(param_1[1] + 0xc) + -1) {
      param_1[5] = 1;
    }
    FUN_000610fe(param_1);
    if (param_1[3] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00061646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1[1] + 0x44))(*(undefined4 *)(param_1[1] + 0x3c),1);
      return;
    }
  }
  return;
}
