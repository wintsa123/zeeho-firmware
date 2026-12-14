// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085b18、FUN_00099f5c、FUN_00085e34、FUN_00085218、FUN_00085040，操作全局量 LAB_00086c38、LAB_00086d76，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086bb8
// 地址：0x86bb8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00086bb8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;

  *param_6 = 0;
  param_6[1] = 0;
  if (param_4 == 0 || param_5 == 0) {
    return 0;
  }
  iVar1 = FUN_00085b18(param_1,*(undefined4 *)(param_3 + 0xc),param_6);
  uVar9 = *(uint *)(param_1 + 0x3c);
  puVar11 = param_6 + 3;
  iVar8 = param_6[4];
  uVar12 = iVar8 + 1;
  if (uVar12 < 0x20) {
    uVar10 = iVar8 + 2;
    param_6[4] = uVar12;
    iVar8 = param_6[3] << 1;
    param_6[3] = iVar8;
    if (uVar10 < 0x20) goto LAB_00086c38;
LAB_00086d76:
    FUN_00099f5c(param_6 + 5,iVar8 << (0x20 - uVar12 & 0xff) | (uVar9 & 1) >> (uVar12 - 0x1f & 0xff)
                 ,0x20);
    param_6[3] = uVar9 & 1;
    param_6[4] = uVar12 - 0x1f;
  }
  else {
    uVar12 = iVar8 - 0x1f;
    FUN_00099f5c(param_6 + 5,param_6[3] << (0x20U - iVar8 & 0xff),0x20);
    uVar10 = iVar8 - 0x1e;
    iVar8 = 0;
    param_6[3] = 0;
    param_6[4] = uVar12;
    if (0x1f < uVar10) goto LAB_00086d76;
LAB_00086c38:
    param_6[4] = uVar10;
    param_6[3] = uVar9 & 1 | iVar8 << 1;
  }
  if (uVar9 != 0) {
    if ((*(char *)(param_4 + 0x65a) == '\0') || (*(int *)(*(int *)(param_4 + 0x468) + 8) != 4)) {
      iVar8 = FUN_00085e34(param_4,puVar11);
    }
    else {
      iVar8 = FUN_00085218(param_4 + 0x468,puVar11);
    }
    iVar2 = FUN_00085040(param_4,puVar11);
    iVar3 = FUN_00085040(param_5,puVar11);
    iVar3 = iVar2 + iVar8 + 2 + iVar3;
    if (0 < *(int *)(param_4 + 0x524)) {
      puVar13 = (uint *)(param_4 + 0x10);
      iVar8 = 0;
      do {
        while( true ) {
          iVar2 = iVar3;
          iVar3 = param_6[4];
          puVar13 = puVar13 + 1;
          uVar9 = *puVar13 & 3;
          if (iVar3 + 2U < 0x20) break;
          iVar8 = iVar8 + 1;
          FUN_00099f5c(param_6 + 5,
                       param_6[3] << (0x20U - iVar3 & 0xff) | uVar9 >> (iVar3 - 0x1eU & 0xff));
          param_6[3] = uVar9;
          param_6[4] = iVar3 - 0x1eU;
          iVar3 = iVar2 + 2;
          if (*(int *)(param_4 + 0x524) <= iVar8) goto LAB_00086d02;
        }
        iVar8 = iVar8 + 1;
        param_6[4] = iVar3 + 2U;
        param_6[3] = uVar9 | param_6[3] << 2;
        iVar3 = iVar2 + 2;
      } while (iVar8 < *(int *)(param_4 + 0x524));
LAB_00086d02:
      iVar3 = iVar2 + 2;
    }
    iVar8 = FUN_000853a4(param_4,puVar11,1);
    iVar2 = FUN_000865fc(param_4,puVar11,1);
    iVar4 = FUN_000853a4(param_5,puVar11,1);
    iVar5 = FUN_000865fc(param_5,puVar11,1);
    iVar6 = FUN_00085144(param_4,puVar11);
    iVar7 = FUN_00085144(param_5,puVar11);
    iVar7 = iVar3 + iVar8 + iVar2 + iVar4 + iVar5 + iVar6 + iVar7;
    goto LAB_00086d4c;
  }
  if ((*(char *)(param_4 + 0x65a) == '\0') && (*(char *)(param_5 + 0x65a) == '\0')) {
    iVar8 = FUN_00085e34(param_4,puVar11);
    iVar8 = iVar8 + 2;
LAB_00086ddc:
    iVar3 = FUN_00085e34(param_5,puVar11);
    iVar8 = iVar8 + iVar3;
  }
  else {
    if (*(int *)(*(int *)(param_4 + 0x468) + 8) == 4) {
      iVar8 = FUN_00085218(param_4 + 0x468,puVar11);
    }
    else {
      iVar8 = FUN_00085e34(param_4);
    }
    iVar8 = iVar8 + 2;
    if (*(int *)(*(int *)(param_5 + 0x468) + 8) != 4) goto LAB_00086ddc;
    iVar3 = FUN_00085218(param_5 + 0x468,puVar11);
    iVar8 = iVar8 + iVar3;
  }
  iVar2 = FUN_00085040(param_4,puVar11);
  iVar3 = FUN_00085040(param_5,puVar11);
  iVar3 = iVar8 + iVar2 + iVar3;
  if (0 < *(int *)(param_4 + 0x524)) {
    puVar13 = (uint *)(param_4 + 0x10);
    iVar8 = 0;
    do {
      while( true ) {
        iVar2 = iVar3;
        iVar3 = param_6[4];
        puVar13 = puVar13 + 1;
        uVar9 = *puVar13 & 3;
        if (iVar3 + 2U < 0x20) break;
        iVar8 = iVar8 + 1;
        FUN_00099f5c(param_6 + 5,
                     param_6[3] << (0x20U - iVar3 & 0xff) | uVar9 >> (iVar3 - 0x1eU & 0xff));
        param_6[3] = uVar9;
        param_6[4] = iVar3 - 0x1eU;
        iVar3 = iVar2 + 2;
        if (*(int *)(param_4 + 0x524) <= iVar8) goto LAB_00086e78;
      }
      iVar8 = iVar8 + 1;
      param_6[4] = iVar3 + 2U;
      param_6[3] = uVar9 | param_6[3] << 2;
      iVar3 = iVar2 + 2;
    } while (iVar8 < *(int *)(param_4 + 0x524));
LAB_00086e78:
    iVar3 = iVar2 + 2;
  }
  if (0 < *(int *)(param_5 + 0x524)) {
    puVar13 = (uint *)(param_5 + 0x10);
    iVar8 = 0;
    do {
      iVar2 = param_6[4];
      puVar13 = puVar13 + 1;
      uVar9 = *puVar13 & 3;
      if (iVar2 + 2U < 0x20) {
        param_6[4] = iVar2 + 2U;
        param_6[3] = uVar9 | param_6[3] << 2;
      }
      else {
        FUN_00099f5c(param_6 + 5,
                     param_6[3] << (0x20U - iVar2 & 0xff) | uVar9 >> (iVar2 - 0x1eU & 0xff));
        param_6[3] = uVar9;
        param_6[4] = iVar2 - 0x1eU;
      }
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + 2;
    } while (iVar8 < *(int *)(param_5 + 0x524));
  }
  iVar8 = FUN_000853a4(param_4,puVar11,0);
  iVar2 = FUN_000853a4(param_5,puVar11,0);
  iVar4 = FUN_000865fc(param_4,puVar11,0);
  iVar5 = FUN_000865fc(param_5,puVar11,0);
  iVar6 = FUN_00085144(param_4,puVar11);
  iVar7 = FUN_00085144(param_5,puVar11);
  iVar7 = iVar3 + iVar8 + iVar2 + iVar4 + iVar5 + iVar6 + iVar7;
LAB_00086d4c:
  iVar8 = FUN_00085bc8(param_2,puVar11);
  param_6[1] = iVar8 + iVar7;
  return iVar1 + iVar8 + iVar7;
}
