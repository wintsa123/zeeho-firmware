// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、FUN_41adc2e8、FUN_41b24bf8、QVariant::convert，操作全局量 LAB_41b24b60_1、LAB_41b24b3a_1，根据条件分支处理，返回处理结果。
// 名称：FUN_41b24ca8
// 地址：0x41b24ca8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QSequentialIterable * FUN_41b24ca8(QSequentialIterable *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *puStack_74;
  code *pcStack_70;
  code *local_6c;
  code *local_68;
  undefined1 *puStack_64;
  code *pcStack_60;
  undefined *local_5c;
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  code *local_38;
  code *local_34;
  code *local_30;
  undefined1 *local_2c;
  code *local_28;
  undefined *local_24;
  undefined1 *local_20;
  undefined4 local_1c;

  iVar1 = QVariant::userType();
  if (iVar1 == 9) {
    local_50 = QVariant::constData();
    uStack_48 = 0x29;
    local_3c = &LAB_41b24b60_1;
    local_38 = (code *)&LAB_41b24b3a_1;
    local_34 = FUN_41b24b6a;
    local_30 = FUN_41b24bdc;
    local_2c = &LAB_41b24b34_1;
    local_28 = FUN_41b24a60;
    local_24 = &DAT_41b24b19;
    local_20 = &LAB_41b24a50_1;
    iVar1 = 0x3304;
  }
  else {
    iVar1 = QVariant::userType();
    if (iVar1 != 0xb) {
      pvVar2 = (void *)FUN_41adc2e8();
      pvVar3 = (void *)QVariant::userType();
      if (pvVar2 == pvVar3) {
        puVar4 = (undefined4 *)QVariant::constData();
LAB_41b24da0:
        local_88 = *puVar4;
        uStack_84 = puVar4[1];
        uStack_80 = puVar4[2];
        local_7c = puVar4[3];
        local_78 = puVar4[4];
        puStack_74 = (undefined1 *)puVar4[5];
        pcStack_70 = (code *)puVar4[6];
        local_6c = (code *)puVar4[7];
        local_68 = (code *)puVar4[8];
        puStack_64 = (undefined1 *)puVar4[9];
        pcStack_60 = (code *)puVar4[10];
        local_5c = (undefined *)puVar4[0xb];
        local_58 = (undefined1 *)puVar4[0xc];
        uStack_54 = puVar4[0xd];
      }
      else {
        puVar4 = &local_50;
        FUN_41b24bf8(puVar4);
        iVar1 = QVariant::convert(param_2,pvVar2);
        if (iVar1 != 0) goto LAB_41b24da0;
        FUN_41b24bf8(&local_88);
      }
      uVar5 = local_88;
      uVar6 = uStack_84;
      uVar7 = uStack_80;
      uVar8 = local_7c;
      uVar9 = local_78;
      puVar10 = puStack_74;
      pcVar11 = pcStack_70;
      pcVar12 = local_6c;
      pcVar13 = local_68;
      puVar14 = puStack_64;
      pcVar15 = pcStack_60;
      puVar16 = local_5c;
      puVar17 = local_58;
      uVar18 = uStack_54;
      goto LAB_41b24d24;
    }
    local_50 = QVariant::constData();
    uStack_48 = 10;
    local_3c = &LAB_41b24a8e_1;
    local_38 = FUN_41b24ba2 + 1;
    local_34 = FUN_41b24b86;
    local_30 = FUN_41b24bc0;
    local_2c = &LAB_41b24b5a_1;
    local_28 = FUN_41b24a80;
    local_24 = &DAT_41b24b23;
    local_20 = &LAB_41b24a70_1;
    iVar1 = 0x35e8;
  }
  local_28 = local_28 + 1;
  local_30 = local_30 + 1;
  local_34 = local_34 + 1;
  local_40 = 7;
  local_44 = 0;
  local_4c = 0;
  local_1c = *(undefined4 *)((int)&__DT_PLTGOT + iVar1);
  uVar5 = local_50;
  uVar6 = 0;
  uVar7 = uStack_48;
  uVar8 = 0;
  uVar9 = 7;
  puVar10 = local_3c;
  pcVar11 = local_38;
  pcVar12 = local_34;
  pcVar13 = local_30;
  puVar14 = local_2c;
  pcVar15 = local_28;
  puVar16 = local_24;
  puVar17 = local_20;
  uVar18 = local_1c;
LAB_41b24d24:
  QSequentialIterable::QSequentialIterable
            (param_1,uVar5,uVar6,uVar7,uVar8,uVar9,puVar10,pcVar11,pcVar12,pcVar13,puVar14,pcVar15,
             puVar16,puVar17,uVar18);
  return param_1;
}
