// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：crypto_remove_final
// 地址：0xc0505a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_remove_final(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    piVar5 = (int *)*piVar1;
    do {
      puVar2 = (undefined4 *)piVar1[1];
      piVar5[1] = (int)puVar2;
      *puVar2 = piVar5;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      piVar4 = piVar1 + 9;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar6 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar6);
      *piVar4 = iVar3 + -1;
      if ((iVar3 + -1 == 0) && ((code *)piVar1[0x36] != (code *)0x0)) {
        (*(code *)piVar1[0x36])();
      }
      bVar6 = piVar5 != param_1;
      piVar1 = piVar5;
      piVar5 = (int *)*piVar5;
    } while (bVar6);
  }
  return;
}
