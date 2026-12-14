// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b4e60、FUN_418ac760、FUN_418b5be0、FUN_418a7fe6、FUN_418aab04，使用字符串 "button-layout"，并访问全局量 LAB_418b3c34，按多分支选择处理路径。
// 名称：FUN_418b3a68
// 地址：0x418b3a68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_418b3a68(int *param_1,int *param_2,int param_3,int *param_4,int *param_5,
                  undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  bool *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int local_e8;
  int local_d8;
  int iStack_d4;
  undefined1 auStack_d0 [4];
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int aiStack_a8 [5];
  undefined1 auStack_94 [8];
  int local_8c;
  int local_84;
  int local_7c;
  int local_68;
  undefined4 uStack_64;
  int local_4c;
  int local_44;
  int local_3c;

  piVar5 = &local_c8;
  FUN_418b4e60(auStack_d0);
  FUN_418ac760(aiStack_a8,param_2,param_6,param_4,0);
  FUN_418b5be0(piVar5,aiStack_a8,param_5);
  switch(param_3) {
  case 0:
  case 4:
    goto switchD_418b3aae_caseD_0;
  case 1:
  case 2:
    iVar2 = FUN_418a7fe6(param_4);
    if ((iVar2 == 0) ||
       (((local_8c == 0 && (local_84 == 0)) && (iVar7 = FUN_418aab04(param_2,param_6,5), iVar7 == 0)
        ))) break;
    if (param_3 == 2) {
      uVar6 = 0x27;
    }
    else {
      uVar6 = 0x25;
    }
    iVar7 = (**(code **)(*param_2 + 0x70))(param_2,uVar6,iVar2,param_6);
    if (param_3 == 2) {
      uVar6 = 0x28;
    }
    else {
      uVar6 = 0x26;
    }
    iVar4 = (**(code **)(*param_2 + 0x70))(param_2,uVar6,iVar2,param_6);
    if (param_3 == 2) {
      uVar6 = 0x4d;
    }
    else {
      uVar6 = 0x46;
    }
    iVar2 = (**(code **)(*param_2 + 0x70))(param_2,uVar6,iVar2,param_6);
    if (local_c4 < iVar4) {
      local_c4 = iVar4;
    }
    else {
    }
    local_c8 = iVar2 + iVar7 + local_c8;
    goto LAB_418b3c34;
  case 3:
    if (((local_8c != 0) || (iVar2 = FUN_418b4fa6(aiStack_a8), iVar2 == 0)) ||
       (iVar2 = FUN_418b4fc2(aiStack_a8), iVar2 == 0)) {
      local_c8 = local_c8 + 3;
      local_c4 = local_c4 + 3;
    }
switchD_418b3aae_caseD_0:
    if ((local_8c != 0) || (iVar2 = FUN_418b4fa6(aiStack_a8), iVar2 == 0)) {
      if (param_3 == 4) {
        FUN_418ac760(&local_68,param_2,param_6,param_4,8);
        FUN_418a985c(&local_b8,param_2,param_6,aiStack_a8,&local_68,8,param_4 + 4,param_4[3]);
        local_c8 = (local_b0 - local_b8) + 3 + local_c8;
        FUN_418b80d8(&local_68);
      }
      goto LAB_418b3c34;
    }
    iVar2 = FUN_418b4fc2(aiStack_a8);
    if (iVar2 == 0) {
      FUN_418be8b4(&local_d8,param_2,param_3,param_4,piVar5,param_6);
    }
    else {
      piVar1 = (int *)FUN_418a9454(param_2);
      (**(code **)(*piVar1 + 0x74))(&local_d8,piVar1,param_3,param_4,piVar5,param_6);
    }
    uVar6 = 9;
    local_c8 = local_d8;
    local_c4 = iStack_d4;
    goto LAB_418b3c5a;
  case 5:
  case 8:
    if (param_3 == 5) {
      uVar6 = 0x20;
    }
    else {
      uVar6 = 10;
    }
    FUN_418ac760(&local_68,param_2,param_6,param_4,uVar6);
    if ((local_4c == 0) && (local_44 == 0)) goto LAB_418b3eba;
    goto LAB_418b3f22;
  case 6:
  case 0x10:
    iVar2 = FUN_418b5078(aiStack_a8);
    if (iVar2 != 0) {
      FUN_418b50b6(param_1,aiStack_a8,piVar5);
      goto LAB_418b3d80;
    }
    piVar1 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar1 + 0x74))(&local_68,piVar1,param_3,param_4,piVar5,param_6);
    piVar5 = &local_68;
    goto LAB_418b3c34;
  case 7:
    iVar2 = FUN_418b51cc(param_4);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x30) == 2) {
        iVar7 = 0x26;
      }
      else {
        iVar7 = 10;
      }
      FUN_418ac760(&local_68,param_2,param_6,param_4,iVar7);
      if (iVar7 == 0x26) {
        iVar7 = FUN_418b5078(&local_68);
        iVar2 = local_c8;
        if (iVar7 != 0) {
          FUN_418b5096(&local_b8,&local_68);
          *param_1 = iVar2;
          param_1[1] = local_b4;
          goto LAB_418b3d3a;
        }
      }
      else if ((iVar7 == 10) && ((local_4c != 0 || (local_44 != 0)))) {
        iVar7 = *param_5;
        iVar2 = QString::indexOf(iVar2 + 0x4c,9,0,1);
        piVar5 = &local_c0;
        local_bc = param_5[1];
        if (iVar2 != -1) {
          iVar7 = iVar7 + 0xc;
        }
        local_c0 = iVar7;
        goto LAB_418b3ef0;
      }
LAB_418b3eba:
      FUN_418b80d8(&local_68);
    }
    break;
  case 9:
  case 10:
  case 0xd:
    if ((local_8c != 0) || (local_84 != 0)) {
      iVar2 = local_c8;
      iVar7 = local_c4;
LAB_418b3d7c:
      *param_1 = iVar2;
      param_1[1] = iVar7;
      goto LAB_418b3d80;
    }
    break;
  case 0xb:
    FUN_418ac760(&local_68,param_2,param_6,param_4,0x2e);
    if ((local_4c == 0) && (iVar2 = FUN_418b4fa6(&local_68), iVar2 != 0)) {
      FUN_418b5be0(&local_d8,&local_68,param_5);
      local_c8 = local_d8;
      local_c4 = iStack_d4;
      goto LAB_418b3eba;
    }
    iVar2 = FUN_418a7fba(param_4);
    local_c8 = 0;
    if (iVar2 == 0) {
LAB_418b3fd4:
      local_c4 = 0;
    }
    else {
      iVar7 = QIcon::isNull();
      if (iVar7 == 0) {
        local_c4 = 0xc;
      }
      else {
        local_c4 = 0;
      }
      if ((*(uint *)(iVar2 + 0x30) & 0xfffffffa) != 2) {
        local_c8 = local_c4;
        goto LAB_418b3fd4;
      }
      local_c8 = 0;
    }
    local_c4 = local_c4 + param_5[1];
    local_c8 = local_c8 + *param_5;
LAB_418b3ef0:
    FUN_418b5be0(&local_b8,&local_68,piVar5);
    piVar5 = &local_b8;
LAB_418b3f22:
    FUN_418a9328(param_1,&local_68,piVar5,7);
LAB_418b3d3a:
    FUN_418b80d8(&local_68);
    goto LAB_418b3d80;
  case 0xc:
    if ((local_84 == 0) && ((local_8c == 0 && (local_7c == 0)))) break;
    goto LAB_418b3c34;
  case 0xe:
  case 0x14:
    iVar2 = QMetaObject::cast((QObject *)&QAbstractSpinBox::staticMetaObject);
    if (iVar2 != 0) {
      iVar2 = *param_5;
      iVar7 = param_5[1];
      goto LAB_418b3d7c;
    }
    if ((local_8c == 0) && (iVar2 = FUN_418b4fa6(aiStack_a8), iVar2 != 0)) break;
LAB_418b3c34:
    uVar6 = 7;
LAB_418b3c5a:
    FUN_418a9328(param_1,aiStack_a8,piVar5,uVar6);
    goto LAB_418b3d80;
  case 0xf:
    iVar2 = FUN_418a8094(param_4);
    if (iVar2 != 0) {
      FUN_418ac760(&local_68,param_2,param_6,param_4,0xb);
      iVar7 = FUN_418b5010(&local_68);
      if (iVar7 == 0) {
        FUN_418b5096(&local_b8,&local_68);
        FUN_418a947c(&local_c0,param_2,param_6,local_b8,local_b4,iVar2 + 0x10,0xb);
        iVar2 = local_c0;
      }
      else {
        FUN_418a985c(&local_b8,param_2,param_6,aiStack_a8,&local_68,0xb,param_4 + 4,param_4[3]);
        iVar2 = local_c8;
        local_c8 = (local_b0 - local_b8) + 1;
      }
      local_c8 = local_c8 + iVar2;
      if (((local_8c != 0) || (local_84 != 0)) || (iVar2 = FUN_418b4fa6(aiStack_a8), iVar2 == 0)) {
        piVar1 = aiStack_a8;
        goto LAB_418b3b54;
      }
      goto LAB_418b3b62;
    }
    break;
  case 0x13:
    iVar2 = FUN_418a7fa4(param_4);
    if (iVar2 != 0) {
      FUN_418ac760(&local_68,param_2,param_6,param_4,0x2a);
      if (((local_3c == 0) && (local_4c == 0)) && (iVar7 = FUN_418b4fa6(&local_68), iVar7 != 0)) {
        iVar2 = FUN_418b4fc2(&local_68);
        if (iVar2 == 0) {
          FUN_418be8b4(param_1,param_2,0x13,param_4,piVar5,param_6);
        }
        else {
          piVar1 = (int *)FUN_418a9454(param_2);
          (**(code **)(*piVar1 + 0x74))(param_1,piVar1,0x13,param_4,piVar5,param_6);
        }
      }
      else {
        FUN_418b5be0(&local_d8,&local_68,param_5);
        local_c8 = local_d8;
        local_c4 = iStack_d4;
        if (local_3c == 0) {
          local_c0 = -1;
          local_bc = 0xffffffff;
          iVar7 = QIcon::isNull();
          if (iVar7 == 0) {
            iVar7 = (**(code **)(*param_2 + 0x70))(param_2,0x41,iVar2,param_6);
          }
          else {
            iVar7 = 0;
          }
          uVar6 = 0;
          uVar8 = 0;
          QFontMetrics::size((int)&local_b8,(QString *)(iVar2 + 0x20),0,(int *)(iVar2 + 0x34));
          local_c0 = local_b8 + iVar7;
          if (local_b4 < iVar7) {
            local_bc = iVar7;
          }
          else {
            local_bc = local_b4;
          }
          FUN_4187ea64(&local_d8,piVar5,&local_c0,local_b4,uVar6,uVar8);
        }
        local_c8 = local_d8;
        local_c4 = iStack_d4;
        FUN_418b50b6(param_1,&local_68,piVar5);
      }
      goto LAB_418b3d3a;
    }
    break;
  case 0x15:
    if ((((param_4 != (int *)0x0) && (0 < *param_4)) && (0xeffff < param_4[1])) &&
       (((iVar2 = FUN_418aab04(param_2,param_6,0x3e), iVar2 != 0 ||
         (iVar2 = FUN_418aab04(param_2,param_6,0x40), iVar2 != 0)) ||
        (iVar2 = FUN_418aab04(param_2,param_6,0x3f), iVar2 != 0)))) {
      FUN_418a7724(&local_b8,"button-layout");
      FUN_418a773a(&local_c0,local_b8,local_b4);
      FUN_418b5abe((QVariant *)&local_68,auStack_94,&local_c0);
      QVariant::toList();
      QVariant::~QVariant((QVariant *)&local_68);
      FUN_4186e0ca(&local_c0);
      if (*(int *)(local_cc + 0xc) == *(int *)(local_cc + 8)) {
        FUN_418a7724((QVariant *)&local_68,&DAT_419a19ce);
        FUN_418a773a(&local_c0,local_68,uStack_64);
        FUN_418a9fa6(&local_b8,&local_c0);
        iVar2 = local_b8;
        local_b8 = local_cc;
        local_cc = iVar2;
        FUN_418b5456(&local_b8);
        FUN_4186e0ca(&local_c0);
      }
      iVar2 = 0;
      local_e8 = 0;
      for (iVar7 = 0; iVar7 < *(int *)(local_cc + 0xc) - *(int *)(local_cc + 8); iVar7 = iVar7 + 1)
      {
        pbVar3 = (bool *)FUN_418b546c(&local_cc,iVar7);
        iVar4 = QVariant::toInt(pbVar3);
        if ((iVar4 - 0x3eU < 3) && ((*(uint *)(&DAT_41a279ec + iVar4 * 8) & param_4[0xc]) != 0)) {
          FUN_418ac760(&local_68,param_2,param_6,param_4,iVar4);
          FUN_418b5096(&local_b8,&local_68);
          local_e8 = local_e8 + local_b8;
          if (iVar2 < local_b4) {
            iVar2 = local_b4;
          }
          FUN_418b80d8(&local_68);
        }
      }
      *param_1 = local_e8;
      param_1[1] = iVar2;
      FUN_418b5456(&local_cc);
      goto LAB_418b3d80;
    }
    break;
  case 0x16:
    FUN_418ac760(&local_68,param_2,param_6,param_4,0x4a);
    piVar1 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar1 + 0x74))(&local_d8,piVar1,0x16,param_4,param_5,param_6);
    local_c8 = local_d8;
    local_c4 = iStack_d4;
    FUN_418b5be0(&local_d8,&local_68,piVar5);
    local_c8 = local_d8;
    local_c4 = iStack_d4;
    if ((local_4c != 0) || (local_44 != 0)) {
      piVar1 = &local_68;
LAB_418b3b54:
      FUN_418a9328(&local_d8,piVar1,piVar5,7);
      local_c8 = local_d8;
      local_c4 = iStack_d4;
    }
LAB_418b3b62:
    *param_1 = local_c8;
    param_1[1] = local_c4;
    goto LAB_418b3d3a;
  }
  piVar1 = (int *)FUN_418a9454(param_2);
  (**(code **)(*piVar1 + 0x74))(param_1,piVar1,param_3,param_4,piVar5,param_6);
LAB_418b3d80:
  FUN_418b80d8(aiStack_a8);
  FUN_418b4e78(auStack_d0);
  return param_1;
}
