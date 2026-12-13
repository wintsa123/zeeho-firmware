// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00082670
// 地址：0x82670
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00082670(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_enable_transmit_sa");
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar2 != (undefined4 *)0x0) &&
       (UNRECOVERED_JUMPTABLE = (code *)puVar2[0x17], UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      *(undefined1 *)(param_2 + 0x10) = 1;
                    /* WARNING: Could not recover jumptable at 0x000826a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(*puVar2);
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy enable_transmit_sa operation not supported");
  }
  return 0xffffffff;
}
