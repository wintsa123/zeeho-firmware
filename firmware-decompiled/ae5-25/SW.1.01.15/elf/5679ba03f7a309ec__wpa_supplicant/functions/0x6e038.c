// 功能：功能未能确认；检查条件 *param_1 < 5。
// 名称：FUN_0006e038
// 地址：0x6e038
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006e038(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (*param_1 < 5) {
    puVar1 = *(undefined **)(&DAT_0011cf90 + *param_1 * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  FUN_000204c8(2,"EAP-SAKE: %s -> %s",puVar1,*(undefined4 *)(&DAT_0011cf90 + param_2 * 4),param_4);
  *param_1 = param_2;
  return;
}
