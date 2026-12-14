// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ee8、FUN_41b97f08、QPainterPath::moveTo、QPainterPath::elementCount、QPainterPath::lineTo，操作全局量 LAB_41b951de，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b950b2
// 地址：0x41b950b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b950b2(QPointF *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_80;
  int iStack_7c;
  int iStack_78;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  int local_4c;
  int local_48;
  int local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  float local_34;
  undefined4 local_30;

  local_44 = 0;
  local_4c = param_3;
  local_48 = param_4;
  iVar2 = FUN_41b97ee8(param_2,param_3);
  iVar2 = FUN_41b97f08(param_2,*(undefined4 *)(iVar2 + 0xc));
  local_30 = *(undefined4 *)(iVar2 + 8);
  local_34 = *(float *)(iVar2 + 4);
  QPainterPath::moveTo(param_1);
  do {
    puVar3 = (uint *)FUN_41b97ee8(param_2,local_4c);
    puVar1 = puVar3 + 3;
    if (local_44 != 1) {
      puVar1 = puVar3 + 4;
    }
    iVar2 = FUN_41b97f08(param_2,*puVar1);
    local_6c = *(float *)(iVar2 + 4);
    local_68 = *(float *)(iVar2 + 8);
    iVar2 = QPainterPath::elementCount((QPainterPath *)param_1);
    if (iVar2 < 2) {
LAB_41b951de:
      QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_6c);
    }
    else {
      QPainterPath::elementAt((int)&local_40);
      if (local_38 != 1) goto LAB_41b951de;
      QPainterPath::elementAt((int)&local_34);
      local_64 = local_34;
      local_60 = local_30;
      uVar6 = FUN_41b97e14((QPointF *)&local_6c,&local_64);
      local_34 = local_40;
      local_30 = local_3c;
      local_5c = uVar6;
      uVar6 = FUN_41b97e14(&local_34,&local_64);
      local_30 = (undefined4)local_5c;
      local_34 = -local_5c._4_4_;
      local_54 = uVar6;
      FUN_41b93840(&local_34,&local_54);
      iVar4 = FUN_41b93818();
      if (iVar4 == 0) goto LAB_41b951de;
      QPainterPath::setElementPositionAt((QPainterPath *)param_1,iVar2 + -1,local_6c,local_68);
    }
    if (local_48 == 1) {
      uVar5 = *puVar3 & 0xffffffef;
    }
    else {
      uVar5 = *puVar3 & 0xffffffdf;
    }
    *puVar3 = uVar5;
    FUN_41b94fc8(&local_80,param_2,&local_4c);
    local_4c = local_80;
    local_48 = iStack_7c;
    local_44 = iStack_78;
    if (local_80 == param_3) {
      return;
    }
  } while( true );
}
