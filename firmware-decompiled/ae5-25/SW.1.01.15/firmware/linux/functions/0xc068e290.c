// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__xfrm_find_acq_byseq
// 地址：0xc068e290
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068e2a6) */

int __xfrm_find_acq_byseq(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = 0;
  piVar4 = (int *)(*(int *)(param_1 + 0x6d0) + -4);
  do {
    piVar4 = piVar4 + 1;
    for (piVar2 = (int *)*piVar4; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (((piVar2[0x22] == param_3) && ((piVar2[0x1c] & param_2) == piVar2[0x1b])) &&
         (*(char *)(piVar2 + 0x21) == '\x01')) {
        piVar4 = piVar2 + 6;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        return (int)piVar2;
      }
    }
    uVar3 = uVar3 + 1;
    if (*(uint *)(param_1 + 0x6dc) < uVar3) {
      return 0;
    }
  } while( true );
}
