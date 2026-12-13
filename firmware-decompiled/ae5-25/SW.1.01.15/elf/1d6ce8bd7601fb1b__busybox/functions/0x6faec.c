// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0006faec
// 地址：0x6faec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006faec(int param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  piVar2 = &DAT_000a4274;
  do {
    iVar1 = *piVar2;
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
  } while (*(int *)(iVar1 + 8) != param_1);
                    /* WARNING: Could not recover jumptable at 0x0006fafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
