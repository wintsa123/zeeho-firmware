// 功能：功能未能确认；可见对 software_udf、HintPreloadData 的调用。
// 名称：unix_notinflight
// 地址：0xc06977c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unix_notinflight(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  puVar4 = *(ushort **)(param_2 + 0x10);
  if (((((*puVar4 & 0xf000) != 0xc000) || (*(int *)(param_2 + 0x20) << 0x11 < 0)) ||
      (iVar6 = *(int *)(puVar4 + -6), iVar6 == 0)) ||
     ((*(int **)(puVar4 + -4) == (int *)0x0 || (**(int **)(puVar4 + -4) != 1)))) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    return;
  }
  if (*(int *)(iVar6 + 0x1f8) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc069784e);
    (*pcVar1)();
  }
  iVar3 = iVar6 + 0x1f0;
  if (iVar3 == *(int *)(iVar6 + 0x1f0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0697850);
    (*pcVar1)();
  }
  piVar5 = (int *)(iVar6 + 0x1f8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar7 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    iVar7 = *(int *)(iVar6 + 0x1f0);
    piVar5 = *(int **)(iVar6 + 500);
    *(int **)(iVar7 + 4) = piVar5;
    *piVar5 = iVar7;
    *(int *)(iVar6 + 0x1f0) = iVar3;
    *(int *)(iVar6 + 500) = iVar3;
  }
  _DAT_c084eacc = _DAT_c084eacc + -1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  return;
}
