// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b4e60、FUN_418ac760、FUN_418a7fe6、FUN_418a79d8、FUN_418b4fa6，操作全局量 LAB_418b4386、LAB_418b443e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418b41f8
// 地址：0x418b41f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QStyle * FUN_418b41f8(QStyle *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  int local_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [16];
  undefined1 auStack_16c [28];
  int local_150;
  int local_148;
  int local_13c;
  int local_12c;
  int local_128;
  int iStack_124;
  int iStack_120;
  int local_110;
  int local_100;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_bc;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_90;
  int local_80;
  int local_7c;

  FUN_418b4e60(auStack_180);
  FUN_418ac760(auStack_16c,param_2,param_5,param_4,0);
  uVar8 = extraout_r1;
  switch(param_3) {
  case 0:
  case 1:
    iVar4 = FUN_418a7fe6(param_4);
    uVar8 = 0;
    if (iVar4 != 0) {
      FUN_418a79d8(&local_ac);
      if ((local_150 == 0) && (iVar4 = FUN_418b4fa6(auStack_16c), iVar4 != 0)) {
        iVar4 = FUN_418b4fc2(auStack_16c);
        if (iVar4 == 0) {
          FUN_418bd994(param_1,param_2,param_3,&local_ac,param_5);
        }
        else {
          piVar1 = (int *)FUN_418a9454(param_2);
          (**(code **)(*piVar1 + 0x60))(param_1,piVar1,param_3,&local_ac,param_5);
        }
      }
      else {
        uVar8 = *(undefined4 *)(param_4 + 0xc);
        FUN_418a9248(&local_ec,auStack_16c,param_4 + 0x10);
        QStyle::visualRect(param_1,uVar8,param_4 + 0x10,&local_ec);
      }
      FUN_418a7e88(&local_ac);
      goto LAB_418b4386;
    }
    break;
  case 2:
  case 6:
    if ((local_150 == 0) && (local_148 == 0)) {
      uVar11 = FUN_418aab04(param_2,param_5,5);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) break;
    }
    piVar1 = &local_ac;
    if (param_3 == 2) {
      uVar8 = 5;
    }
    else {
      uVar8 = 6;
    }
    FUN_418ac760(piVar1,param_2,param_5,param_4,uVar8);
    FUN_418a985c(param_1,param_2,param_5,auStack_16c,piVar1,uVar8,param_4 + 0x10,
                 *(undefined4 *)(param_4 + 0xc));
    goto LAB_418b443e;
  case 3:
  case 7:
    if ((local_150 == 0) && (local_148 == 0)) {
      uVar11 = FUN_418aab04(param_2,param_5,5);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) break;
    }
    piVar1 = &local_ec;
    if (param_3 == 7) {
      uVar8 = 6;
    }
    else {
      uVar8 = 2;
    }
    (**(code **)(*param_2 + 0x60))(piVar1,param_2,uVar8,param_4,param_5);
    QStyle::visualRect((QStyle *)&local_190,*(undefined4 *)(param_4 + 0xc),param_4 + 0x10,piVar1);
    local_ec = local_190;
    local_e4 = iStack_188;
    if (param_3 == 7) {
      iStack_18c = 0x4d;
    }
    if (param_3 != 7) {
      iStack_18c = 0x46;
    }
    iVar4 = (**(code **)(*param_2 + 0x70))(param_2,iStack_18c,0,param_5);
    FUN_418a9248(&local_ac,auStack_16c,param_4 + 0x10);
    iVar2 = local_e4 - local_ec;
    local_ec = iVar4 + local_e4 + 1;
    local_e4 = local_e4 + 1 + ((local_a4 - local_ac) - iVar2) + -1;
    local_e8 = local_a8;
    uVar8 = *(undefined4 *)(param_4 + 0xc);
    local_e0 = local_a0;
    goto LAB_418b43f0;
  case 4:
  case 5:
LAB_418b4596:
    FUN_418bd994(param_1,param_2,param_3,param_4,param_5);
    goto LAB_418b4386;
  case 8:
  case 9:
    if ((local_150 == 0) && (local_148 == 0)) {
      uVar11 = FUN_418aab04(param_2,param_5,5);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) break;
    }
    uVar8 = *(undefined4 *)(param_4 + 0x14);
    uVar5 = *(undefined4 *)(param_4 + 0x18);
    uVar6 = *(undefined4 *)(param_4 + 0x1c);
    *(undefined4 *)param_1 = *(undefined4 *)(param_4 + 0x10);
    *(undefined4 *)(param_1 + 4) = uVar8;
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    goto LAB_418b4386;
  case 0xc:
  case 0xd:
  case 0xe:
    uVar11 = FUN_418a7f8e(param_4);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar4 = (int)uVar11;
    if (iVar4 != 0) {
      if (((local_150 == 0) && (iVar2 = FUN_418b4fa6(auStack_16c), iVar2 != 0)) && (local_13c == 0))
      {
        uVar11 = FUN_418aab04(param_2,param_5,0x2d);
        uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 == 0) break;
      }
      iVar2 = iVar4 + 0x10;
      if (param_3 == 0xc) {
        FUN_418a918c(param_1,auStack_16c,iVar2);
      }
      else if (param_3 == 0xd) {
        FUN_418a9248(param_1,auStack_16c,iVar2);
      }
      else {
        uVar8 = 0;
        QFontMetrics::size((int)&local_ac,(QString *)(iVar4 + 0x20),0,(int *)(iVar4 + 0x3c));
        if (local_13c == 0) {
          puVar10 = (undefined4 *)(iVar4 + 0x40);
        }
        else {
          puVar10 = (undefined4 *)(local_13c + 0x20);
        }
        QStyle::alignedRect(param_1,0,*puVar10,&local_ac,iVar2,uVar8);
      }
      goto LAB_418b4386;
    }
    break;
  case 0xf:
    if (param_5 != 0) {
      uVar11 = FUN_418aab04(param_2,*(undefined4 *)(*(int *)(param_5 + 4) + 8),0x14);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        piVar1 = &local_ac;
        FUN_418ac760(piVar1,param_2,*(undefined4 *)(*(int *)(param_5 + 4) + 8),param_4,0x14);
        uVar8 = *(undefined4 *)(param_4 + 0xc);
        FUN_418a9248(&local_ec,piVar1,param_4 + 0x10);
        QStyle::visualRect(param_1,uVar8,param_4 + 0x10,&local_ec);
        goto LAB_418b443e;
      }
    }
    break;
  case 0x10:
    piVar1 = &local_ac;
    FUN_418ac760(piVar1,param_2,param_5,param_4,0x2a);
    if ((local_90 != 0) || (iVar4 = FUN_418b4fa6(piVar1), iVar4 == 0)) {
      FUN_418a9248(param_1,piVar1,param_4 + 0x10);
      goto LAB_418b443e;
    }
    goto LAB_418b45f4;
  case 0x11:
    piVar1 = &local_ac;
    FUN_418ac760(piVar1,param_2,param_5,param_4,0x2b);
    if ((local_7c == 0) && (local_80 == 0)) goto LAB_418b45f4;
    FUN_418a985c(param_1,param_2,param_5,auStack_16c,piVar1,0x2b,param_4 + 0x10,
                 *(undefined4 *)(param_4 + 0xc));
    goto LAB_418b443e;
  case 0x12:
    iVar4 = 0x37;
    goto LAB_418b429e;
  case 0x13:
  case 0x14:
    iVar4 = 0x36;
    goto LAB_418b429e;
  case 0x15:
    iVar4 = 0x38;
    goto LAB_418b429e;
  case 0x16:
    iVar4 = 0x39;
LAB_418b429e:
    uVar11 = FUN_418aab04(param_2,param_5,iVar4);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      piVar1 = &local_ac;
      iVar2 = param_3;
      if (iVar4 == 0x36) {
        iVar2 = 0x13;
      }
      FUN_418bd994(&local_12c,param_2,iVar2,param_4,param_5);
      FUN_418ac760(piVar1,param_2,param_5,param_4,iVar4);
      FUN_418a9620(&local_190,param_2,param_5,piVar1,iVar4,&local_12c,*(undefined4 *)(param_4 + 0xc)
                  );
      local_12c = local_190;
      local_128 = iStack_18c;
      iStack_124 = iStack_188;
      iStack_120 = iStack_184;
      if (iVar4 == 0x37) {
        QRect::operator&((QRect *)&local_ec,(QRect *)(param_4 + 0x10));
        local_12c = local_ec;
        local_128 = local_e8;
        iStack_124 = local_e4;
        iStack_120 = local_e0;
      }
      if (param_3 == 0x14) {
        FUN_418a9248(&local_190,piVar1,&local_12c);
        local_12c = local_190;
        local_128 = iStack_18c;
        iStack_124 = iStack_188;
        iStack_120 = iStack_184;
      }
      *(int *)param_1 = local_12c;
      *(int *)(param_1 + 4) = local_128;
      *(int *)(param_1 + 8) = iStack_124;
      *(int *)(param_1 + 0xc) = iStack_120;
      goto LAB_418b443e;
    }
    break;
  case 0x17:
    iVar4 = FUN_418a7fd0(param_4);
    if (iVar4 == 0) {
      (**(code **)(*param_2 + 0x60))(param_1,param_2,2,param_4,param_5);
      goto LAB_418b4386;
    }
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar11 = FUN_418a7fd0(param_4);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar4 = (int)uVar11;
    if (iVar4 != 0) {
      piVar1 = &local_12c;
      FUN_418ac760(piVar1,param_2,param_5,param_4,0x4a);
      if (param_3 - 0x2fU < 2) {
        uVar8 = 0x4c;
LAB_418b4612:
        if ((((local_100 != 0) || (local_110 != 0)) || (iVar2 = FUN_418b4fa6(piVar1), iVar2 == 0))
           || (iVar2 = FUN_418aab04(param_2,param_5,uVar8), iVar2 != 0)) {
          piVar3 = &local_ec;
          FUN_418ac760(piVar3,param_2,param_5,param_4,uVar8);
          FUN_418a7b48(&local_ac,iVar4);
          piVar1 = &local_12c;
          FUN_418a9248(&local_190,piVar1,iVar4 + 0x10);
          FUN_418bd994(auStack_17c,param_2,param_3,&local_ac,param_5);
          FUN_418a9620(param_1,param_2,param_5,piVar3,uVar8,auStack_17c,
                       *(undefined4 *)(param_4 + 0xc));
          FUN_418a7cdc(&local_ac);
LAB_418b46a0:
          FUN_418b80d8(piVar3);
          goto LAB_418b443e;
        }
      }
      else if (param_3 == 0x2e) {
        if (*(int *)(iVar4 + 0x54) << 0x1b < 0) {
          uVar8 = 0x4b;
          goto LAB_418b4612;
        }
      }
      else if ((param_3 == 0x17) && (*(int *)(iVar4 + 0x54) << 0x1d < 0)) {
        uVar8 = 0x4d;
        goto LAB_418b4612;
      }
LAB_418b45f4:
      FUN_418b80d8(piVar1);
      uVar8 = extraout_r1_00;
    }
    break;
  case 0x18:
    piVar1 = &local_ac;
    FUN_418ac760(piVar1,param_2,param_5,param_4,0x30);
    iVar4 = FUN_418b5078(piVar1);
    if (iVar4 == 0) goto LAB_418b45f4;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = -1;
    local_e0 = -1;
    iVar4 = FUN_418a7fba(param_4);
    if (iVar4 != 0) {
      switch(*(undefined4 *)(iVar4 + 0x30)) {
      case 0:
      case 1:
      case 4:
      case 5:
        iVar2 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        FUN_418b5096(&local_12c,piVar1);
        local_e4 = iVar2 + local_12c + -1;
        local_e0 = (*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + iVar4;
        local_ec = iVar2;
        local_e8 = iVar4;
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        iVar2 = *(int *)(param_4 + 0x10);
        iVar7 = *(int *)(param_4 + 0x18);
        iVar9 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        FUN_418b5096(&local_12c,piVar1);
        local_e4 = iVar9 + (iVar7 - iVar2);
        local_e0 = iVar4 + local_128 + -1;
        local_ec = iVar9;
        local_e8 = iVar4;
      }
      QStyle::visualRect((QStyle *)&local_190,*(undefined4 *)(param_4 + 0xc),param_4 + 0x10,
                         &local_ec);
      local_ec = local_190;
      local_e8 = iStack_18c;
      local_e4 = iStack_188;
      local_e0 = iStack_184;
    }
    *(int *)param_1 = local_ec;
    *(int *)(param_1 + 4) = local_e8;
    *(int *)(param_1 + 8) = local_e4;
    *(int *)(param_1 + 0xc) = local_e0;
    goto LAB_418b443e;
  case 0x1a:
  case 0x1b:
  case 0x34:
    if (local_150 == 0) {
      uVar11 = FUN_418b4fa6(auStack_16c);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) break;
    }
    uVar8 = *(undefined4 *)(param_4 + 0xc);
    piVar1 = &local_ac;
    FUN_418a9248(piVar1,auStack_16c,param_4 + 0x10);
LAB_418b43f0:
    QStyle::visualRect(param_1,uVar8,param_4 + 0x10,piVar1);
    goto LAB_418b4386;
  case 0x1c:
  case 0x1d:
    piVar1 = &local_ec;
    if (param_3 == 0x1c) {
      uVar8 = 0x3b;
    }
    else {
      uVar8 = 0x3c;
    }
    FUN_418ac760(piVar1,param_2,param_5,param_4,uVar8);
    if (local_bc == 0) goto LAB_418b45f4;
    piVar3 = &local_ac;
    FUN_418ac760(piVar3,param_2,param_5,param_4,0x3a);
    FUN_418a985c(param_1,param_2,param_5,piVar3,piVar1,uVar8,param_4 + 0x10,
                 *(undefined4 *)(param_4 + 0xc));
    goto LAB_418b46a0;
  case 0x31:
  case 0x32:
  case 0x33:
    piVar1 = &local_ac;
    FUN_418ac760(piVar1,param_2,param_5,param_4,0x2e);
    if ((local_90 == 0) && (iVar4 = FUN_418b4fa6(piVar1), iVar4 != 0)) goto LAB_418b45f4;
    FUN_418bd994(param_1,param_2,param_3,param_4,param_5);
LAB_418b443e:
    FUN_418b80d8(piVar1);
    goto LAB_418b4386;
  case 0x35:
    uVar11 = FUN_418aab04(param_2,param_5,0x21);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      param_3 = 0x35;
      goto LAB_418b4596;
    }
  }
  piVar1 = (int *)FUN_418a9454(param_2,uVar8);
  (**(code **)(*piVar1 + 0x60))(param_1,piVar1,param_3,param_4,param_5);
LAB_418b4386:
  FUN_418b80d8(auStack_16c);
  FUN_418b4e78(auStack_180);
  return param_1;
}
