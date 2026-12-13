// 功能：功能未能确认；可见对 func_0xffd6ff5e、func_0xffcebf62 的调用。
// 名称：FUN_0007bf50
// 地址：0x7bf50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0007bf50(void)

{
  int *piVar1;
  undefined8 *puVar2;
  int *__ptr;
  undefined **ppuVar3;
  undefined **extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int unaff_r4;
  int iVar6;
  undefined8 *__ptr_00;
  int *unaff_r5;
  int *piVar7;
  undefined8 *puVar8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar9;
  undefined4 uVar10;
  undefined *puVar11;

  if (in_ZR || in_NG != in_OV) {
    *unaff_r5 = unaff_r4;
    unaff_r5[1] = 1;
    return;
  }
  iVar6 = unaff_r4 >> 0x15;
  func_0xffd6ff5e(&DAT_0007c2f8);
  func_0xffcebf62();
  puVar2 = rtl_coex_bt;
  puVar11 = &DAT_0007c2f8;
  ppuVar3 = &__DT_PLTGOT;
  if (DAT_00179d14 == 0) {
    return;
  }
  __ptr_00 = *(undefined8 **)rtl_coex_bt;
  puVar8 = *(undefined8 **)__ptr_00;
  uVar10 = extraout_r3;
  if (rtl_coex_bt != __ptr_00) {
    do {
      piVar1 = (int *)((int)__ptr_00 + 0x14);
      __ptr = (int *)*piVar1;
      piVar7 = (int *)*__ptr;
      if (__ptr == piVar1) {
        puVar5 = puVar8;
      }
      else {
        do {
          puVar4 = (undefined4 *)__ptr[1];
          piVar7[1] = (int)puVar4;
          *puVar4 = piVar7;
          free(__ptr);
          bVar9 = piVar7 != piVar1;
          __ptr = piVar7;
          piVar7 = (int *)*piVar7;
        } while (bVar9);
        puVar5 = *(undefined8 **)__ptr_00;
      }
      puVar4 = *(undefined4 **)((int)__ptr_00 + 4);
      *(undefined4 **)((int)puVar5 + 4) = puVar4;
      *puVar4 = puVar5;
      free(__ptr_00);
      bVar9 = puVar2 != puVar8;
      __ptr_00 = puVar8;
      puVar8 = *(undefined8 **)puVar8;
    } while (bVar9);
    ppuVar3 = extraout_r2;
    __ptr_00 = rtl_coex_bt;
  }
  puVar2 = rtl_coex_bt;
  *rtl_coex_bt = CONCAT44(__ptr_00,__ptr_00);
  libMessageCancel(&DAT_0007b421,0,ppuVar3,puVar2,uVar10,iVar6,puVar11);
  libMessageCancel(&DAT_0007b3b5,0);
  DAT_00179d14 = 0;
  return;
}
