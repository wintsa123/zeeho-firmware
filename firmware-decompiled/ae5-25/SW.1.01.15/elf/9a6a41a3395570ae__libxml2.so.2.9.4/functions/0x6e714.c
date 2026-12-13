// 功能：功能未能确认；可见对 valuePop、xmlXPathErr 的调用。
// 名称：xmlXPathSubValues
// 地址：0x6e714
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathSubValues(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;

  iVar1 = valuePop();
  if (iVar1 == 0) {
    xmlXPathErr(param_1,10);
    return;
  }
  uVar3 = xmlXPathCastToNumber();
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
LAB_0006e762:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar2 != 3) {
    xmlXPathNumberFunction(param_1,1);
    piVar2 = *(int **)(param_1 + 0x10);
    if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) goto LAB_0006e762;
  }
  *(double *)(piVar2 + 4) = *(double *)(piVar2 + 4) - (double)CONCAT44(extraout_s1,uVar3);
  return;
}
