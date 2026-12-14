// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf44、FT_DivFix，操作全局量 LAB_0002f3ae、LAB_0002f65e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f2e0
// 地址：0x2f2e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f2e0(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,char param_6)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *unaff_r8;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int *local_6c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  iVar11 = *(int *)(param_1 + 0x2de4);
  iVar6 = *param_3;
  bVar14 = iVar11 != 2;
  if (bVar14) {
    unaff_r8 = (int *)(param_1 + 0x2e00);
  }
  iVar5 = param_3[1];
  if (bVar14) {
    piVar8 = (int *)(param_1 + 0x2df8);
    local_6c = piVar8;
  }
  else {
    unaff_r8 = (int *)(param_1 + 0x2df0);
    piVar8 = (int *)(param_1 + 0x2de8);
  }
  if (!bVar14) {
    local_6c = piVar8;
  }
  if ((*unaff_r8 == iVar6) && (unaff_r8[1] == iVar5)) {
    iVar5 = 0;
    iVar6 = 0;
LAB_0002f3ae:
    local_54 = *(int *)(param_1 + 0x2dd0);
    local_50 = *(int *)(param_1 + 0x2dd4);
    if (iVar11 == 2) {
      bVar14 = false;
      cVar3 = '\x01';
      goto LAB_0002f65e;
    }
    if (iVar11 == 4) {
      bVar14 = false;
      cVar3 = '\x01';
LAB_0002f440:
      local_34 = 4;
      FUN_0002cf44(param_1,param_2,&local_4c,&local_48,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      FUN_0002cf44(param_1,param_2,auStack_44,auStack_40,*(undefined4 *)(param_1 + 0x2df8),
                   *(undefined4 *)(param_1 + 0x2dfc));
      FUN_0002cf44(param_1,param_2,&local_3c,&uStack_38,*(undefined4 *)(param_1 + 0x2e00),
                   *(undefined4 *)(param_1 + 0x2e04));
      (**(code **)(*(int *)(param_1 + 4) + 0xc))(*(int *)(param_1 + 4),&local_54);
      *(undefined4 *)(param_1 + 0x2dd0) = local_3c;
      *(undefined4 *)(param_1 + 0x2dd4) = uStack_38;
      goto LAB_0002f4b4;
    }
    bVar14 = false;
  }
  else {
    iVar7 = (param_5 - iVar5) + 0x10 >> 5;
    iVar10 = (param_4 - iVar6) + 0x10 >> 5;
    lVar1 = (longlong)iVar7 * (longlong)((*unaff_r8 - *local_6c) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar10 * (longlong)((unaff_r8[1] - local_6c[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar9 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
            ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
    if (iVar9 == 0) {
      iVar6 = 0;
      iVar5 = 0;
      goto LAB_0002f3ae;
    }
    lVar1 = (longlong)iVar7 * (longlong)((iVar6 - *local_6c) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar10 * (longlong)((iVar5 - local_6c[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar11 = FT_DivFix(((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
                       ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000),iVar9);
    iVar10 = *local_6c;
    iVar9 = *unaff_r8;
    lVar1 = (longlong)(iVar9 - iVar10) * (longlong)iVar11;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar12 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    iVar6 = iVar10 + uVar12;
    iVar13 = local_6c[1];
    iVar7 = unaff_r8[1];
    lVar1 = (longlong)(iVar7 - iVar13) * (longlong)iVar11;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    iVar5 = iVar13 + uVar4;
    if (iVar10 == iVar9) {
      if ((int)uVar12 < 0) {
        uVar12 = -uVar12;
      }
      if ((int)uVar12 < *(int *)(param_1 + 0x2db4)) {
        iVar6 = iVar9;
      }
    }
    if (iVar13 == iVar7) {
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if ((int)uVar4 < *(int *)(param_1 + 0x2db4)) {
        iVar5 = iVar7;
      }
    }
    iVar11 = *param_3;
    if (param_4 == iVar11) {
      iVar10 = iVar6 - iVar11;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < *(int *)(param_1 + 0x2db4)) {
        iVar6 = iVar11;
      }
    }
    iVar10 = param_3[1];
    if (param_5 == iVar10) {
      iVar13 = iVar5 - iVar10;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar13 < *(int *)(param_1 + 0x2db4)) {
        iVar5 = iVar10;
      }
    }
    iVar9 = (iVar9 + iVar11) / 2;
    iVar11 = iVar6 - iVar9;
    if (iVar11 < 0) {
      iVar11 = iVar9 - iVar6;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar11) {
LAB_0002f64c:
      iVar11 = *(int *)(param_1 + 0x2de4);
      goto LAB_0002f3ae;
    }
    iVar7 = (iVar7 + iVar10) / 2;
    iVar11 = iVar5 - iVar7;
    if (iVar11 < 0) {
      iVar11 = iVar7 - iVar5;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar11) goto LAB_0002f64c;
    iVar11 = *(int *)(param_1 + 0x2de4);
    *unaff_r8 = iVar6;
    unaff_r8[1] = iVar5;
    local_54 = *(int *)(param_1 + 0x2dd0);
    local_50 = *(int *)(param_1 + 0x2dd4);
    cVar3 = param_6;
    if (iVar11 != 2) {
      bVar14 = true;
      if (iVar11 == 4) goto LAB_0002f440;
      goto LAB_0002f4b4;
    }
    bVar14 = true;
LAB_0002f65e:
    local_34 = 2;
    if (param_6 == '\0') {
      FUN_0002cf44(param_1,param_2,&local_4c,&local_48,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (local_54 == local_4c) {
LAB_0002f6fe:
        if (local_50 == local_48) goto LAB_0002f4b4;
      }
    }
    else {
      FUN_0002cf44(param_1,param_1 + 0xf24,&local_4c,&local_48,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (local_54 == local_4c) goto LAB_0002f6fe;
    }
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&local_54);
    *(int *)(param_1 + 0x2dd0) = local_4c;
    *(int *)(param_1 + 0x2dd4) = local_48;
LAB_0002f4b4:
    if (cVar3 == '\0') goto LAB_0002f4ba;
  }
  if (param_6 == '\0') {
    FUN_0002cf44(param_1,param_2,&local_4c,&local_48,*param_3,param_3[1]);
    if (local_4c == *(int *)(param_1 + 0x2dd0)) goto LAB_0002f6c2;
LAB_0002f40a:
    local_54 = *(int *)(param_1 + 0x2dd0);
    local_50 = *(undefined4 *)(param_1 + 0x2dd4);
    local_34 = 2;
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&local_54);
    *(int *)(param_1 + 0x2dd0) = local_4c;
    *(int *)(param_1 + 0x2dd4) = local_48;
  }
  else {
    FUN_0002cf44(param_1,param_1 + 0xf24,&local_4c,&local_48,*param_3,param_3[1]);
    if (local_4c != *(int *)(param_1 + 0x2dd0)) goto LAB_0002f40a;
LAB_0002f6c2:
    if (local_48 != *(int *)(param_1 + 0x2dd4)) goto LAB_0002f40a;
  }
  if (!bVar14) {
    return;
  }
LAB_0002f4ba:
  *param_3 = iVar6;
  param_3[1] = iVar5;
  return;
}
