// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：kiocb_cancel
// 地址：0xc04bcbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kiocb_cancel(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar5;

  piVar1 = (int *)(param_1 + 0x24);
  UNRECOVERED_JUMPTABLE = (code *)*piVar1;
  if (UNRECOVERED_JUMPTABLE + -1 < (code *)0xfffffffd || UNRECOVERED_JUMPTABLE == (code *)0xfffffffe
     ) {
    do {
      HintPreloadData(piVar1);
      do {
        ExclusiveAccess(piVar1);
        pcVar5 = (code *)*piVar1;
        bVar3 = false;
        if (pcVar5 == UNRECOVERED_JUMPTABLE) {
          bVar2 = (bool)hasExclusiveAccess(piVar1);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *piVar1 = -1;
          }
        }
      } while (bVar3);
      if (UNRECOVERED_JUMPTABLE == pcVar5) {
                    /* WARNING: Could not recover jumptable at 0xc04bcbfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*UNRECOVERED_JUMPTABLE)();
        return uVar4;
      }
      UNRECOVERED_JUMPTABLE = pcVar5;
    } while (pcVar5 + -1 < (code *)0xfffffffd || pcVar5 == (code *)0xfffffffe);
  }
  return 0xffffffea;
}
