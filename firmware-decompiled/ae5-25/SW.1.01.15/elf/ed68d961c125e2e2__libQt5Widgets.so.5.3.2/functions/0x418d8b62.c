// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418d72b4、FUN_418d73c8、FUN_418d73f4，操作全局量 LAB_418d8db8、LAB_418d8d2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d8b62
// 地址：0x418d8b62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d8b62(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int iStack_48;
  int iStack_44;
  int *local_40;
  int local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  puVar1 = (uint *)FUN_418dc2da(param_2);
  puVar3 = param_1 + 9;
  uVar14 = *puVar1;
  bVar16 = (int)uVar14 < 0;
  if (bVar16) {
    uVar14 = ~uVar14;
  }
  iVar2 = FUN_418dc2d0(param_2);
  if (iVar2 < 2) {
    local_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    local_30 = -1;
    local_2c = 1;
    local_40 = param_3;
    if (*(char *)(param_1 + 10) != '\0') goto LAB_418d8db8;
    iVar2 = FUN_418d72b4(param_1,uVar14);
    iVar11 = FUN_418d73c8(param_1,uVar14 - 1);
    iVar6 = FUN_418d73f4(param_1);
    if (iVar6 == 0) {
      iVar6 = 0;
      for (iVar7 = 0; iVar8 = FUN_418dc26c(puVar3), iVar7 < iVar8; iVar7 = iVar7 + 1) {
        iVar8 = FUN_418dc276(puVar3,iVar7);
        iVar9 = FUN_418d7166();
        if (iVar9 == 0) {
          iVar9 = param_1[3];
          iVar8 = *(int *)(iVar8 + 0x10);
          FUN_418d8b08(&local_50);
          if (iVar9 == 1) {
            iVar9 = local_50;
          }
          else {
            iVar9 = local_4c;
          }
          iVar6 = iVar6 + (iVar8 - iVar9);
        }
      }
    }
    else {
      if ((uint)param_1[2] < 2) {
        puVar5 = param_1;
        if (param_1[3] != 2) {
          iVar6 = (**(code **)(*param_3 + 0x34))(param_3);
          puVar5 = *(undefined4 **)(iVar6 + 0x14);
LAB_418d8d2e:
          FUN_41876a52(&local_50,puVar5 + 4);
          iVar6 = local_50;
          goto LAB_418d8d36;
        }
      }
      else {
        puVar5 = param_1;
        if (param_1[3] == 1) goto LAB_418d8d2e;
        iVar6 = (**(code **)(*param_3 + 0x34))(param_3);
        puVar5 = *(undefined4 **)(iVar6 + 0x14);
      }
      FUN_41876a52(&local_50,puVar5 + 4);
      iVar6 = local_4c;
    }
LAB_418d8d36:
    iVar7 = FUN_418d73f4(param_1);
    if (iVar7 == 0) {
      uVar4 = (**(code **)(*param_3 + 0x34))(param_3);
      FUN_418d6e76(&local_50,uVar4);
      iVar7 = param_1[3];
      FUN_41876a52(&local_58,&local_50);
      if (iVar7 == 1) {
        iVar7 = local_58;
      }
      else {
        iVar7 = local_54;
      }
      if ((iVar2 == -1) || (iVar2 = FUN_418dc276(puVar3,iVar2), *(int *)(iVar2 + 0x14) << 0x1f < 0))
      {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)*param_1;
      }
      if ((iVar11 != -1) &&
         (iVar11 = FUN_418dc276(puVar3,iVar11), -1 < *(int *)(iVar11 + 0x14) << 0x1f)) {
        iVar2 = iVar2 + *(int *)*param_1;
      }
      bVar16 = iVar6 < iVar2 + iVar7;
      iVar6 = iVar7;
      if (bVar16) {
        iVar11 = param_1[3];
        FUN_418d8b08(&local_50,&local_40);
        if (iVar11 == 1) {
          iVar6 = local_50;
        }
        else {
          iVar6 = local_4c;
        }
      }
    }
    else {
      iVar2 = 0;
    }
    local_30 = iVar6 + iVar2;
LAB_418d8db8:
    FUN_418dc5c4(puVar3,uVar14,&local_40);
    FUN_418d7094(&local_40);
    return 1;
  }
  puVar3 = (undefined4 *)FUN_418dc668(puVar3,uVar14);
  iVar2 = puVar3[1];
  if ((iVar2 != 0) && ((*(char *)(iVar2 + 0x28) == '\0' || (bVar16)))) goto LAB_418d8c84;
  piVar15 = (int *)*puVar3;
  if (iVar2 == 0) {
    if (piVar15 == (int *)0x0) {
      piVar13 = (int *)(puVar3[2] + 8);
      goto LAB_418d8cb2;
    }
    uVar4 = (**(code **)(*piVar15 + 0x34))(piVar15);
    FUN_418d6e76(&local_50,uVar4);
  }
  else {
    piVar13 = (int *)(iVar2 + 0x10);
LAB_418d8cb2:
    local_50 = *piVar13;
    local_4c = piVar13[1];
    iStack_48 = piVar13[2];
    iStack_44 = piVar13[3];
  }
  if (param_1[3] == 1) {
    iVar11 = 2;
  }
  else {
    iVar11 = 1;
  }
  puVar5 = operator_new(0x34);
  uVar12 = param_1[2];
  uVar10 = param_1[0xc];
  uVar4 = param_1[8];
  *puVar5 = *param_1;
  puVar5[8] = uVar4;
  puVar5[1] = &QArrayData::shared_null;
  puVar5[2] = uVar12;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0xffffffff;
  puVar5[7] = 0xffffffff;
  puVar5[3] = iVar11;
  *(undefined1 *)(puVar5 + 10) = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = uVar10;
  puVar5[9] = &QListData::shared_null;
  *puVar3 = 0;
  puVar3[1] = puVar5;
  puVar3[2] = 0;
  if (piVar15 == (int *)0x0) {
    local_3c = iVar2;
  }
  else {
    local_3c = 0;
  }
  local_2c = 0;
  local_30 = 0xffffffff;
  local_40 = piVar15;
  uStack_38 = local_2c;
  local_34 = local_2c;
  FUN_41876a52(&local_58,&local_50);
  piVar15 = &local_50;
  if (iVar11 != 1) {
    piVar15 = &local_4c;
  }
  local_34 = *piVar15;
  FUN_418dc59e(puVar5 + 9,&local_40);
  if (bVar16) {
    *(undefined1 *)(puVar5 + 10) = 1;
  }
  FUN_418d7094(&local_40);
LAB_418d8c84:
  uVar4 = puVar3[1];
  FUN_418dc6c0(&local_40,param_2,1,0xffffffff);
  uVar4 = FUN_418d8b62(uVar4,&local_40,param_3);
  FUN_4189290c(&local_40);
  return uVar4;
}
