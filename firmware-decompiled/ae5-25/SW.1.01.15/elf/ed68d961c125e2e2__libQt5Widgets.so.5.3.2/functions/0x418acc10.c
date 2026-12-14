// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418ac760、FUN_418a9248、FUN_418a7724、FUN_418a773a、FUN_418b5abe，使用字符串 "button-layout"，并访问全局量 LAB_418acd42，按多分支选择处理路径。
// 名称：FUN_418acc10
// 地址：0x418acc10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_418acc10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  bool *pbVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int local_138;
  uint *local_134;
  int local_130;
  undefined1 auStack_12c [8];
  int local_124 [4];
  int iStack_114;
  int local_110;
  int iStack_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined1 auStack_f8 [20];
  undefined1 auStack_e4 [24];
  undefined1 auStack_cc [20];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  *param_1 = &QHashData::shared_null;
  uVar1 = *(uint *)(param_4 + 0x40);
  uVar9 = uVar1 & 1;
  FUN_418ac760(auStack_f8);
  FUN_418a9248(local_124 + 3,auStack_f8,param_4 + 0x10);
  FUN_418a7724(&local_b8,"button-layout");
  FUN_418a773a(&local_108,local_b8,iStack_b4);
  FUN_418b5abe((QVariant *)&local_78,auStack_e4,&local_108);
  QVariant::toList();
  QVariant::~QVariant((QVariant *)&local_78);
  FUN_4186e0ca(&local_108);
  if (*(int *)(local_138 + 0xc) == *(int *)(local_138 + 8)) {
    FUN_418a7724((QVariant *)&local_78,"I(T)HSmMX");
    FUN_418a773a(&local_108,local_78,uStack_74);
    FUN_418a9fa6(&local_b8,&local_108);
    iVar10 = local_138;
    local_138 = local_b8;
    local_b8 = iVar10;
    FUN_418b5456(&local_b8);
    FUN_4186e0ca(&local_108);
  }
  iVar11 = 0;
  local_124[0] = 0;
  local_124[1] = 0;
  local_124[2] = 0;
  local_134 = &QListData::shared_null;
  for (iVar10 = 0; iVar10 < *(int *)(local_138 + 0xc) - *(int *)(local_138 + 8); iVar10 = iVar10 + 1
      ) {
    FUN_418b4f3c(&local_78);
    pbVar2 = (bool *)FUN_418b546c(&local_138,iVar10);
    local_38 = QVariant::toInt(pbVar2);
    if (local_38 == 0x28) {
      iVar11 = 2;
      goto switchD_418acd2e_caseD_46;
    }
    if (local_38 == 0x29) {
      iVar11 = 1;
      goto switchD_418acd2e_caseD_46;
    }
    switch(local_38) {
    case 0x41:
      bVar12 = (*(uint *)(param_4 + 0x44) & 0x3000) == 0;
      goto LAB_418acd42;
    case 0x42:
    case 0x49:
      bVar12 = (*(uint *)(param_4 + 0x44) & 0x2000) == 0;
      goto LAB_418acd42;
    case 0x43:
      if (-1 < *(int *)(param_4 + 0x44) << 0x11) break;
      uVar7 = uVar9;
LAB_418acd5e:
      if (uVar7 != 0) {
        local_38 = 0x47;
      }
      goto LAB_418acd64;
    case 0x44:
      if (*(int *)(param_4 + 0x44) << 0x10 < 0) {
        uVar7 = uVar1 & 2;
        goto LAB_418acd5e;
      }
      break;
    case 0x45:
      if (*(int *)(param_4 + 0x44) << 0xe < 0) {
        if (uVar9 != 0) {
          local_38 = 0x46;
        }
        goto LAB_418acd64;
      }
      break;
    case 0x48:
      bVar12 = (*(uint *)(param_4 + 0x44) & 0x10000) == 0;
LAB_418acd42:
      if (!bVar12) {
LAB_418acd64:
        if (local_38 == 0x41) {
          local_2c = QFontMetrics::width((QString *)(param_4 + 0x20),param_4 + 0x38);
          local_2c = local_2c + 6;
          uVar5 = QFontMetrics::height();
          puVar6 = operator_new(0x1c);
          *puVar6 = 0;
          puVar6[1] = 0xffffffff;
          puVar6[2] = 0xffffffff;
          puVar6[5] = 0xffffffff;
          puVar6[6] = 0xffffffff;
          puVar6[3] = local_2c;
          puVar6[4] = uVar5;
          FUN_418b56ea(auStack_cc,puVar6);
        }
        else {
          FUN_418ac760(&local_b8,param_2,param_3,param_4,local_38);
          FUN_418b7f1c(auStack_f8,&local_b8);
          FUN_418b80d8(&local_b8);
          FUN_418b5096(&local_b8,auStack_f8);
          local_2c = local_b8;
        }
        FUN_418b7f1c(&local_78,auStack_f8);
        iVar8 = local_124[iVar11];
        local_34 = iVar8;
        local_30 = iVar11;
        if (*local_134 < 2) {
          puVar4 = (uint *)QListData::append();
        }
        else {
          local_130 = 0x7fffffff;
          puVar4 = local_134 + local_134[2] + 4;
          uVar5 = QListData::detach_grow((int *)&local_134,(int)&local_130);
          FUN_418a9f44(local_134 + local_134[2] + 4,local_134 + local_130 + local_134[2] + 4,puVar4)
          ;
          FUN_418a9f44(local_134 + local_130 + local_134[2] + 5,local_134 + local_134[3] + 4,
                       puVar4 + local_130);
          iVar3 = FUN_4186e0b6(uVar5);
          if (iVar3 == 0) {
            FUN_418abb02(uVar5);
          }
          puVar4 = local_134 + local_134[2] + local_130 + 4;
        }
        FUN_418a9f7e(puVar4,&local_78);
        local_124[iVar11] = local_2c + iVar8;
      }
    }
switchD_418acd2e_caseD_46:
    FUN_418b80d8(&local_78);
  }
  iVar10 = 0;
  do {
    if ((int)(local_134[3] - local_134[2]) <= iVar10) {
      iVar10 = FUN_4186e0b6();
      if (iVar10 == 0) {
        FUN_418abb02(local_134);
      }
      FUN_418b5456(&local_138);
      FUN_418b80d8(auStack_f8);
      return param_1;
    }
    if (1 < *local_134) {
      puVar4 = local_134 + local_134[2] + 4;
      uVar5 = QListData::detach((int)&local_134);
      FUN_418a9f44(local_134 + local_134[2] + 4,local_134 + local_134[3] + 4,puVar4);
      iVar11 = FUN_4186e0b6(uVar5);
      if (iVar11 == 0) {
        FUN_418abb02(uVar5);
      }
    }
    uVar1 = local_134[local_134[2] + iVar10 + 4];
    FUN_418b59a0(&local_78,uVar1);
    local_38 = *(int *)(uVar1 + 0x40);
    local_30 = *(int *)(uVar1 + 0x48);
    local_34 = *(int *)(uVar1 + 0x44);
    local_2c = *(int *)(uVar1 + 0x4c);
    local_108 = local_124[3];
    local_104 = iStack_114;
    local_100 = local_110;
    local_fc = iStack_10c;
    if (local_30 == 1) {
      local_108 = ((local_110 + 1) - local_124[1]) + local_34;
      local_100 = local_108 + local_2c;
LAB_418acfa2:
      local_100 = local_100 + -1;
    }
    else if (local_30 == 2) {
      local_108 = local_124[0] + local_124[3];
      local_100 = local_110 - local_124[1];
      iStack_ac = iStack_10c - iStack_114;
      local_b8 = 0;
      iStack_b4 = 0;
      local_b0 = local_124[2] + -1;
      FUN_418a7786(auStack_12c,&local_108);
      FUN_418b4b30(&local_b8,auStack_12c);
      local_108 = local_34 + local_b8;
      local_100 = local_108 + local_2c + -1;
      local_104 = iStack_b4;
      local_fc = iStack_ac;
      local_b0 = local_100;
    }
    else if (local_30 == 0) {
      FUN_418a77a6(&local_108,local_34,0);
      local_100 = local_2c + local_108;
      goto LAB_418acfa2;
    }
    iVar11 = local_38;
    iVar10 = iVar10 + 1;
    local_b8 = *(int *)(&DAT_41a279ec + local_38 * 8);
    uVar5 = *(undefined4 *)(param_4 + 0xc);
    puVar6 = (undefined4 *)FUN_418b5d98(param_1,&local_b8);
    FUN_418a9620(&local_148,param_2,param_3,&local_78,iVar11,&local_108,uVar5);
    *puVar6 = local_148;
    puVar6[1] = uStack_144;
    puVar6[2] = uStack_140;
    puVar6[3] = uStack_13c;
    FUN_418b80d8(&local_78);
  } while( true );
}
