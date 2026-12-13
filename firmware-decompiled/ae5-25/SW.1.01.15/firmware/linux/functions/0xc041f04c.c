// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：nmi_panic
// 地址：0xc041f04c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nmi_panic(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  HintPreloadData(0xc0806848);
  do {
    iVar3 = DAT_c0806848;
    ExclusiveAccess(0xc0806848);
    bVar2 = false;
    if (DAT_c0806848 == -1) {
      bVar1 = (bool)hasExclusiveAccess(0xc0806848);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        DAT_c0806848 = 0;
      }
    }
  } while (bVar2);
  if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
    panic("%s");
  }
  if (iVar3 == 0) {
    return;
  }
  nmi_panic_self_stop();
  return;
}
