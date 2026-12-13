// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000821d4
// 地址：0x821d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000821d4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_cp_control_encrypt");
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar2 != (undefined4 *)0x0) && ((code *)puVar2[5] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00082200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)puVar2[5])(*puVar2);
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy enable_encrypt operation not supported");
  }
  return 0xffffffff;
}
