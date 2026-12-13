// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00082f28
// 地址：0x82f28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082f28(int param_1)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 1;
  if (iVar2 == 1) {
    cVar1 = *(char *)(param_1 + 0xe7);
  }
  else {
    cVar1 = '\x01';
  }
  *(undefined1 *)(param_1 + 0xe7) = 0;
  if (cVar1 != '\0') {
    UNRECOVERED_JUMPTABLE = (code *)(*(undefined4 **)(param_1 + 0xdc))[0x13];
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00082f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(**(undefined4 **)(param_1 + 0xdc),1);
      return;
    }
  }
  return;
}
