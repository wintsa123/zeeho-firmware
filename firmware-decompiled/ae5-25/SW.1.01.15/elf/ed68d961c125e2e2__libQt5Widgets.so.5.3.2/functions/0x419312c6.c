// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187399e、QRect::contains、FUN_4193505c、FUN_419351e8、FUN_418cd85a，操作全局量 LAB_41931418，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419312c6
// 地址：0x419312c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_419312c6(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  QModelIndex *pQVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar7 = *(byte *)(param_2 + 10) & 4;
  if ((*(byte *)(param_2 + 10) & 4) != 0) {
    return 0;
  }
  local_48 = -1;
  local_44 = -1;
  local_40 = 0;
  uStack_3c = 0;
  iVar6 = *(int *)(*(int *)(param_1[1] + 0x150) + 0x14);
  local_30 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
  local_2c = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
  iVar8 = param_2 + 0xc;
  local_38 = uVar7;
  local_34 = uVar7;
  FUN_4187399e(&local_50,iVar8);
  iVar6 = QRect::contains((QPoint *)&local_38,SUB41(&local_50,0));
  if (iVar6 != 0) {
    FUN_4187399e(&local_50,iVar8);
    iVar6 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
    local_2c = *(int *)(param_1[1] + 0x2a4);
    local_38 = (local_50 + iVar6) - local_2c;
    local_34 = (iVar2 + local_4c) - local_2c;
    local_30 = local_50 + iVar6 + local_2c;
    local_2c = iVar2 + local_4c + local_2c;
    FUN_4193505c(&local_54,param_1[1],(QPoint *)&local_38,1);
    if (*(int *)(local_54 + 4) < 1) {
      local_48 = -1;
      local_44 = -1;
      local_40 = uVar7;
      uStack_3c = uVar7;
    }
    else {
      piVar3 = (int *)FUN_419351e8(&local_54);
      local_48 = *piVar3;
      local_44 = piVar3[1];
      local_40 = piVar3[2];
      uStack_3c = piVar3[3];
    }
    iVar6 = FUN_418cd85a(&local_48);
    if (iVar6 == 0) {
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_1[1] + 0x1f0));
      local_48 = *(int *)pQVar4;
      local_44 = *(int *)(pQVar4 + 4);
      local_40 = *(uint *)(pQVar4 + 8);
      uStack_3c = *(uint *)(pQVar4 + 0xc);
    }
    FUN_418cdba8(&local_54);
  }
  uVar7 = (**(code **)(**(int **)(param_1[1] + 0x18c) + 0x70))();
  if ((uVar7 & *(uint *)(param_2 + 0x20)) == 0) {
    return 0;
  }
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1[1] + 0x1f0));
  iVar6 = FUN_418cd874(&local_48,pQVar4);
  if (iVar6 == 0) {
    FUN_4187399e(&local_50,iVar8);
    (**(code **)(*(int *)param_1[2] + 0xe4))(&local_38,(int *)param_1[2],&local_48);
    iVar2 = param_1[1];
    uVar5 = FUN_41930b56(param_1,&local_50,&local_38,&local_48);
    iVar6 = local_44;
    iVar8 = param_1[1];
    *(undefined4 *)(iVar2 + 0x218) = uVar5;
    if (*(int *)(iVar8 + 0x218) == 1) {
      iVar8 = local_48;
    }
    else {
      if (*(int *)(iVar8 + 0x218) != 2) goto LAB_41931418;
      iVar8 = local_48 + 1;
    }
    FUN_418cd89c(&local_68,&local_48);
    local_48 = local_68;
    local_44 = iStack_64;
    local_40 = uStack_60;
    uStack_3c = uStack_5c;
  }
  else {
    *(undefined4 *)(param_1[1] + 0x218) = 3;
LAB_41931418:
    iVar6 = -1;
    iVar8 = -1;
  }
  *param_5 = local_48;
  param_5[1] = local_44;
  param_5[2] = local_40;
  param_5[3] = uStack_3c;
  *param_3 = iVar8;
  iVar8 = param_1[1];
  *param_4 = iVar6;
  bVar1 = FUN_41924df6(iVar8,param_2,&local_48);
  return bVar1 ^ 1;
}
