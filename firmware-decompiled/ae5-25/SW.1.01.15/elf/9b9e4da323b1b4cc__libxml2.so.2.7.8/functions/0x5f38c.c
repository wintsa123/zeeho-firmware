// 功能：功能未能确认；可见对 xmlXPathNumberFunction、xmlXPathErr 的调用。
// 名称：xmlXPathValueFlipSign
// 地址：0x5f38c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathValueFlipSign(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r3;
  int *extraout_r3_00;
  double dVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
    xmlXPathNumberFunction(param_1,1);
  }
  piVar3 = *(int **)(param_1 + 0x10);
  if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) {
    xmlXPathErr(param_1,0xb);
    return;
  }
  dVar4 = *(double *)(piVar3 + 4);
  if (NAN(dVar4)) {
    iVar2 = 0x2f4;
  }
  else {
    iVar2 = FUN_00059130(SUB84(dVar4,0));
    piVar3 = extraout_r3;
    if (iVar2 == 1) {
      iVar2 = 0x23c;
    }
    else {
      if (iVar2 != -1) {
        if (dVar4 != 0.0) {
          *(double *)(extraout_r3 + 4) = -dVar4;
          return;
        }
        iVar2 = FUN_000595a8();
        piVar3 = extraout_r3_00;
        if (iVar2 == 0) {
          iVar1 = DAT_000d71e8;
          iVar2 = DAT_000d71ec;
        }
        else {
          iVar1 = 0;
          iVar2 = 0;
        }
        goto LAB_0005f3d6;
      }
      iVar2 = 0x2d8;
    }
  }
  iVar1 = **(int **)((int)&__DT_PLTGOT + iVar2);
  iVar2 = (*(int **)((int)&__DT_PLTGOT + iVar2))[1];
LAB_0005f3d6:
  piVar3[4] = iVar1;
  piVar3[5] = iVar2;
  return;
}
