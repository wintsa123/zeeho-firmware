// 功能：实现 subElementRect：处理相关业务逻辑；调用 QCommonStyle::subElementRect、FUN_418a7fe6、QStyle::proxy、QStyle::visualRect、QIcon::isNull，操作全局量 LAB_418a1e8e、LAB_418a1f10，按多分支选择处理路径，读写参数对象字段。
// 名称：subElementRect
// 地址：0x418a1d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QCommonStyle::subElementRect(QStyle::SubElement, QStyleOption const*, QWidget const*) const */

uint * QCommonStyle::subElementRect
                 (uint *param_1,QStyle *param_2,int param_3,int param_4,QWidget *param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QWidget *this;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  QStyle *pQVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  QRect *this_00;
  uint uVar16;
  code *pcVar17;
  void *pvVar18;
  char cVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  float fVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 uVar27;
  uint *local_108;
  int local_104;
  uint local_100;
  uint *local_fc;
  QRect *local_f8;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint uStack_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_64;

  iVar15 = *(int *)(param_2 + 4);
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0xffffffff;
  local_c8 = 0xffffffff;
  switch(param_3) {
  case 0:
    iVar15 = FUN_418a7fe6(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,5,iVar15,param_5);
    if (*(int *)(iVar15 + 0x30) << 0x1c < 0) {
      piVar2 = (int *)QStyle::proxy(param_2);
      iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,1,iVar15,param_5);
      iVar5 = iVar5 + iVar15;
    }
    local_d4 = iVar5 + *(int *)(param_4 + 0x10);
    local_d0 = iVar5 + *(int *)(param_4 + 0x14);
    local_cc = (*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + iVar5 * -2 + local_d4;
    iVar15 = (*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1 + iVar5 * -2 + local_d0;
    goto LAB_418a1e8e;
  case 1:
    iVar15 = FUN_418a7fe6(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    if ((*(uint *)(iVar15 + 0x30) & 8) == 0) {
      iVar5 = 0;
      iVar3 = 0;
    }
    else {
      piVar2 = (int *)QStyle::proxy(param_2);
      iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,1,iVar15,param_5);
      iVar3 = iVar5 << 1;
    }
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,5,iVar15,param_5);
    iVar4 = iVar4 + 1;
    local_d0 = iVar4 + *(int *)(iVar15 + 0x14) + iVar5;
    local_d4 = iVar4 + *(int *)(iVar15 + 0x10) + iVar5;
    local_cc = (((*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10)) + iVar4 * -2) - iVar3) +
               local_d4;
    iVar15 = (((*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1 + iVar4 * -2) - iVar3) +
             local_d0;
    goto LAB_418a1f10;
  case 2:
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x26,param_4,param_5);
    uVar16 = *(uint *)(param_4 + 0x10);
    uVar13 = *(int *)(param_4 + 0x14) +
             (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) - iVar15) / 2;
    piVar2 = (int *)QStyle::proxy(param_2);
    uVar6 = 0x25;
    pcVar17 = *(code **)(*piVar2 + 0x70);
    goto LAB_418a1f76;
  case 3:
    uVar6 = *(undefined4 *)(param_4 + 0xc);
    (**(code **)(*(int *)param_2 + 0x60))(&local_94,param_2,2,param_4,param_5);
    QStyle::visualRect((QStyle *)&local_a4,uVar6,param_4 + 0x10,&local_94);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x46,param_4,param_5);
    local_d0 = *(uint *)(param_4 + 0x14);
    local_d4 = local_9c + iVar15;
    iVar15 = (*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + local_a4;
    goto LAB_418a1fda;
  case 4:
    iVar15 = FUN_418a7fe6(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    iVar5 = QIcon::isNull();
    if ((iVar5 != 0) && (*(int *)(*(int *)(iVar15 + 0x34) + 4) == 0)) {
      uVar6 = 2;
      pcVar17 = *(code **)(*(int *)param_2 + 0x60);
LAB_418a2018:
      local_108 = &local_e8;
      (*pcVar17)(local_108,param_2,uVar6,param_4,param_5);
      local_d4 = local_e8;
      local_d0 = uStack_e4;
      local_cc = uStack_e0;
      local_c8 = uStack_dc;
      uVar6 = 1;
      uVar8 = 0xffffffff;
      uVar27 = 0xffffffff;
      goto LAB_418a202e;
    }
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    iVar5 = iVar15 + 0x10;
    (**(code **)(*(int *)param_2 + 0x60))(&local_94,param_2,3,iVar15,param_5);
    QStyle::visualRect((QStyle *)&local_c4,uVar6,iVar5,&local_94);
    goto LAB_418a2072;
  case 5:
    (**(code **)(*(int *)param_2 + 0x60))(&local_e8,param_2,4,param_4,param_5);
    uVar6 = 2;
    pcVar17 = *(code **)(*(int *)param_2 + 0x60);
    goto LAB_418a2552;
  case 6:
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x28,param_4,param_5);
    uVar16 = *(uint *)(param_4 + 0x10);
    uVar13 = *(int *)(param_4 + 0x14) +
             (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) - iVar15) / 2;
    piVar2 = (int *)QStyle::proxy(param_2);
    uVar6 = 0x27;
    pcVar17 = *(code **)(*piVar2 + 0x70);
LAB_418a1f76:
    iVar5 = (*pcVar17)(piVar2,uVar6,param_4,param_5);
    iVar15 = iVar15 + uVar13;
    local_cc = (iVar5 + uVar16) - 1;
    local_d4 = uVar16;
    local_d0 = uVar13;
LAB_418a1e8e:
    local_c8 = iVar15 - 1;
    break;
  case 7:
    uVar6 = *(undefined4 *)(param_4 + 0xc);
    (**(code **)(*(int *)param_2 + 0x60))(&local_94,param_2,6,param_4,param_5);
    QStyle::visualRect((QStyle *)&local_a4,uVar6,param_4 + 0x10,&local_94);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x4d,param_4,param_5);
    local_d0 = *(uint *)(param_4 + 0x14);
    local_d4 = iVar15 + local_9c + 1;
    iVar15 = local_9c + 1 +
             ((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) - (local_9c - local_a4));
LAB_418a1fda:
    local_cc = iVar15 - 1;
    puVar7 = (uint *)(param_4 + 0x10);
    local_c8 = *(uint *)(param_4 + 0x1c);
    goto LAB_418a1f1a;
  case 8:
    iVar15 = FUN_418a7fe6(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    iVar5 = QIcon::isNull();
    if ((iVar5 != 0) && (*(int *)(*(int *)(iVar15 + 0x34) + 4) == 0)) {
      uVar6 = 6;
      pcVar17 = *(code **)(*(int *)param_2 + 0x60);
      goto LAB_418a2018;
    }
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    iVar5 = iVar15 + 0x10;
    (**(code **)(*(int *)param_2 + 0x60))(&local_94,param_2,7,param_4,param_5);
    QStyle::visualRect((QStyle *)&local_c4,uVar6,iVar5,&local_94);
LAB_418a2072:
    local_104 = iVar15 + 0x38;
    local_f8 = (QRect *)&local_b4;
    local_fc = &local_c4;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0xffffffff;
    uStack_a8 = 0xffffffff;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0xffffffff;
    local_98 = 0xffffffff;
    if (*(int *)(*(int *)(iVar15 + 0x34) + 4) != 0) {
      (**(code **)(*(int *)param_2 + 0x44))
                ((QRect *)&local_e8,param_2,param_4 + 0x20,local_fc,0x891,*(uint *)(iVar15 + 8) & 1,
                 iVar15 + 0x34);
      local_a4 = local_e8;
      local_a0 = uStack_e4;
      local_9c = uStack_e0;
      local_98 = uStack_dc;
    }
    iVar3 = QIcon::isNull();
    if (iVar3 == 0) {
      pcVar17 = *(code **)(*(int *)param_2 + 0x48);
      QIcon::pixmap((QPixmap *)&local_94,local_104,iVar15 + 0x3c,0,1);
      (*pcVar17)((QRect *)&local_e8,param_2,&local_c4,0x891,(QPixmap *)&local_94);
      local_b4 = local_e8;
      local_b0 = uStack_e4;
      local_ac = uStack_e0;
      uStack_a8 = uStack_dc;
      QPixmap::~QPixmap((QPixmap *)&local_94);
      if (((int)local_a4 <= (int)local_9c) && ((int)local_a0 <= (int)local_98)) {
        FUN_418a77a6(&local_a4,local_ac + 4,0);
      }
    }
    QRect::operator|((QRect *)&local_e8,local_f8);
    FUN_418a77c0((QRect *)&local_d4,0xfffffffd,0xfffffffe,3,2);
    QRect::operator&((QRect *)&local_94,(QRect *)&local_d4);
    local_d4 = local_94;
    local_d0 = local_90;
    local_cc = local_8c;
    local_c8 = local_88;
    QStyle::visualRect((QStyle *)&local_e8,*(undefined4 *)(iVar15 + 0xc),iVar5,(QRect *)&local_d4);
    goto LAB_418a1f28;
  case 9:
    (**(code **)(*(int *)param_2 + 0x60))(&local_e8,param_2,8,param_4,param_5);
    uVar6 = 6;
    pcVar17 = *(code **)(*(int *)param_2 + 0x60);
LAB_418a2552:
    this_00 = (QRect *)&local_e8;
    (*pcVar17)(&local_94,param_2,uVar6,param_4,param_5);
    QRect::operator|(this_00,(QRect *)&local_d4);
LAB_418a2564:
    local_e8 = *(uint *)this_00;
    uStack_e4 = *(uint *)(this_00 + 4);
    uStack_e0 = *(uint *)(this_00 + 8);
    uStack_dc = *(uint *)(this_00 + 0xc);
    goto LAB_418a1f28;
  case 10:
    iVar15 = FUN_418a8044(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    if (*(char *)(iVar15 + 0x4c) == '\0') {
      iVar15 = 0;
    }
    else {
      iVar15 = 3;
    }
    local_d4 = iVar15 + *(int *)(param_4 + 0x10);
    local_d0 = iVar15 + *(int *)(param_4 + 0x14);
    local_cc = ((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + iVar15 * -2 + local_d4) -
               0x10;
    iVar15 = (*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1 + iVar15 * -2 + local_d0;
LAB_418a1f10:
    local_c8 = iVar15 - 1;
    break;
  case 0xb:
    iVar15 = FUN_418a8060(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,0xe,iVar15,param_5);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0xc,iVar15,param_5);
    uVar16 = iVar5 - 1;
    if (*(int *)(iVar15 + 0x38) == 1) {
      local_c8 = iVar3 + 2 + uVar16 + -1;
      local_cc = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
      local_d4 = 0;
      local_d0 = uVar16;
    }
    else {
      local_cc = iVar3 + 2 + uVar16 + -1;
      local_c8 = *(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14);
      local_d0 = 0;
      local_d4 = uVar16;
    }
    QRect::operator&((QRect *)&local_94,(QRect *)&local_d4);
    goto LAB_418a22f4;
  case 0xc:
  case 0xd:
  case 0xe:
    iVar15 = FUN_418a7f8e(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    if (*(int *)(iVar15 + 0x48) == 2) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (*(char *)(iVar15 + 0x44) != '\0') {
        iVar5 = QFontMetrics::width((QString *)(iVar15 + 0x20),iVar15 + 0x3c);
        FUN_418a7724(&local_94,&DAT_4199da00);
        FUN_418a773a(&local_a4,local_94,local_90);
        iVar3 = QFontMetrics::width((QString *)(iVar15 + 0x20),(int)&local_a4);
        if (iVar5 < iVar3) {
          iVar5 = iVar3;
        }
        iVar5 = iVar5 + 6;
        FUN_4186e0ca(&local_a4);
      }
    }
    puVar7 = (uint *)(iVar15 + 0x10);
    if ((*(uint *)(iVar15 + 0x40) & 0x84) == 0) {
      local_d0 = *(uint *)(iVar15 + 0x14);
      local_c8 = *(uint *)(iVar15 + 0x1c);
      local_cc = *(uint *)(iVar15 + 0x18) - iVar5;
      if (param_3 == 0xe) {
        local_d4 = local_cc;
        local_cc = *(uint *)(iVar15 + 0x18);
      }
      else {
        local_d4 = *(uint *)(iVar15 + 0x10);
      }
    }
    else {
      local_d4 = *puVar7;
      local_d0 = *(uint *)(iVar15 + 0x14);
      local_cc = *(uint *)(iVar15 + 0x18);
      local_c8 = *(uint *)(iVar15 + 0x1c);
    }
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    goto LAB_418a1f1c;
  case 0xf:
    local_d4 = *(uint *)(param_4 + 0x10);
    local_d0 = *(uint *)(param_4 + 0x14);
    local_cc = *(uint *)(param_4 + 0x18);
    local_c8 = *(uint *)(param_4 + 0x1c);
    uVar6 = 0;
    uVar8 = 0xffffffe2;
    uVar27 = 0;
LAB_418a202e:
    FUN_418a77c0((QRect *)&local_d4,uVar6,uVar6,uVar8,uVar27);
    goto switchD_418a1dba_caseD_20;
  case 0x10:
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x2e,param_4,param_5);
    iVar22 = (*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + 1;
    local_d4 = iVar15 + *(int *)(param_4 + 0x10);
    local_d0 = iVar15 + *(int *)(param_4 + 0x14);
    iVar3 = iVar22 + iVar15 * -2 + local_d4;
    iVar21 = (*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1;
    local_cc = iVar3 - 1;
    iVar4 = iVar21 + iVar15 * -2 + local_d0;
    local_c8 = iVar4 - 1;
    iVar5 = FUN_418a7fa4(param_4);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x4c) != 0)) {
      if ((*(uint *)(param_4 + 8) & 0x80) == 0) {
        iVar15 = (iVar4 - iVar22 / 2) + iVar15 * -2;
        goto LAB_418a1f10;
      }
      local_cc = ((iVar3 - iVar21 / 2) + iVar15 * -2) - 1;
    }
    break;
  case 0x11:
    iVar22 = *(int *)(param_4 + 0x14);
    iVar4 = *(int *)(param_4 + 0x10);
    iVar15 = *(int *)(param_4 + 0x18);
    iVar3 = (*(int *)(param_4 + 0x1c) - iVar22) + 1;
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar5 = (iVar15 - iVar4) + 1;
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x2e,param_4,param_5);
    if ((*(uint *)(param_4 + 8) & 0x80) == 0) {
      local_d4 = iVar4 + 5;
      iVar3 = iVar22 + iVar3 + iVar15 * -2;
      local_d0 = iVar3 - iVar5 / 2;
      local_cc = (local_d4 + iVar5 + iVar15 * -2) - 6;
      local_c8 = iVar3 - 1;
    }
    else {
      iVar5 = iVar5 + iVar4 + iVar15 * -2;
      local_d0 = iVar22 + 5;
      local_d4 = iVar5 - iVar3 / 2;
      local_c8 = (local_d0 + iVar3 + iVar15 * -2) - 6;
      local_cc = iVar5 - 1;
    }
    break;
  case 0x12:
    param_4 = FUN_418a807c(param_4);
    if (param_4 == 0) goto switchD_418a1dba_caseD_20;
    FUN_4188a966((QRect *)&local_d4,param_4 + 0x3c);
    switch(*(undefined4 *)(param_4 + 0x38)) {
    case 0:
    case 4:
      iVar15 = (((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + 1) -
               *(int *)(param_4 + 0x4c)) - *(int *)(param_4 + 0x44);
      iVar5 = (local_cc - local_d4) + 1;
      if (iVar5 < iVar15) {
        iVar15 = iVar5;
      }
      local_cc = (local_d4 + iVar15) - 1;
      piVar2 = (int *)QStyle::proxy(param_2);
      uVar16 = (**(code **)(*piVar2 + 0x78))(piVar2,5,param_4,param_5,0);
      puVar7 = (uint *)(param_4 + 0x10);
      if ((uVar16 & 7) == 2) {
        local_94 = (((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + 1) -
                   *(int *)(param_4 + 0x3c)) - *(int *)(param_4 + 0x44);
      }
      else if ((uVar16 & 7) == 4) {
        FUN_418a7786(&local_a4,puVar7);
        uVar6 = VectorSignedFixedToFloat((local_cc - local_d4) + 1,0x20,1);
        iVar15 = FUN_4187385a(uVar6);
        local_94 = ((local_a4 - iVar15) + *(int *)(param_4 + 0x4c) / 2) -
                   *(int *)(param_4 + 0x44) / 2;
      }
      else {
        local_94 = *(uint *)(param_4 + 0x4c);
      }
      local_90 = 0;
      FUN_41894444((QRect *)&local_d4,&local_94);
      break;
    case 1:
    case 5:
      iVar15 = (((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + 1) -
               *(int *)(param_4 + 0x4c)) - *(int *)(param_4 + 0x44);
      iVar5 = (local_cc - local_d4) + 1;
      if (iVar5 < iVar15) {
        iVar15 = iVar5;
      }
      local_cc = (local_d4 + iVar15) - 1;
      piVar2 = (int *)QStyle::proxy(param_2);
      uVar16 = (**(code **)(*piVar2 + 0x78))(piVar2,5,param_4,param_5,0);
      puVar7 = (uint *)(param_4 + 0x10);
      if ((uVar16 & 7) == 2) {
        local_94 = (((*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10)) + 1) -
                   *(int *)(param_4 + 0x3c)) - *(int *)(param_4 + 0x44);
        local_90 = ((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
                   *(int *)(param_4 + 0x40);
      }
      else if ((uVar16 & 7) == 4) {
        FUN_418a7786(&local_a4,puVar7);
        uVar6 = VectorSignedFixedToFloat((local_cc - local_d4) + 1,0x20,1);
        iVar15 = FUN_4187385a(uVar6);
        local_94 = ((local_a4 - iVar15) + *(int *)(param_4 + 0x4c) / 2) -
                   *(int *)(param_4 + 0x44) / 2;
        local_90 = ((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
                   *(int *)(param_4 + 0x40);
      }
      else {
        local_94 = *(uint *)(param_4 + 0x4c);
        local_90 = ((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
                   *(int *)(param_4 + 0x40);
      }
      FUN_41894444((QRect *)&local_d4,&local_94);
      break;
    case 2:
    case 6:
      iVar15 = (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
               *(int *)(param_4 + 0x50)) - *(int *)(param_4 + 0x48);
      iVar5 = (local_c8 - local_d0) + 1;
      if (iVar5 < iVar15) {
        iVar15 = iVar5;
      }
      local_c8 = (local_d0 + iVar15) - 1;
      piVar2 = (int *)QStyle::proxy(param_2);
      uVar16 = (**(code **)(*piVar2 + 0x78))(piVar2,5,param_4,param_5,0);
      if ((uVar16 & 7) == 2) {
        local_90 = (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
                   *(int *)(param_4 + 0x40)) - *(int *)(param_4 + 0x48);
      }
      else if ((uVar16 & 7) == 4) {
        FUN_418a7786(&local_a4,param_4 + 0x10);
        local_90 = local_a0 - (int)((local_c8 - local_d0) + 1) / 2;
      }
      else {
        local_90 = *(int *)(param_4 + 0x50);
      }
      local_94 = 0;
      goto LAB_418a27c6;
    case 3:
    case 7:
      iVar15 = (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
               *(int *)(param_4 + 0x50)) - *(int *)(param_4 + 0x48);
      iVar5 = (local_c8 - local_d0) + 1;
      if (iVar5 < iVar15) {
        iVar15 = iVar5;
      }
      local_c8 = (local_d0 + iVar15) - 1;
      piVar2 = (int *)QStyle::proxy(param_2);
      uVar16 = (**(code **)(*piVar2 + 0x78))(piVar2,5,param_4,param_5,0);
      iVar5 = *(int *)(param_4 + 0x18);
      iVar15 = *(int *)(param_4 + 0x10);
      iVar3 = *(int *)(param_4 + 0x3c);
      if ((uVar16 & 7) == 2) {
        local_90 = (((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) -
                   *(int *)(param_4 + 0x40)) - *(int *)(param_4 + 0x48);
      }
      else if ((uVar16 & 7) == 4) {
        FUN_418a7786(&local_a4,param_4 + 0x10);
        local_90 = local_a0 - (int)((local_c8 - local_d0) + 1) / 2;
      }
      else {
        local_90 = *(int *)(param_4 + 0x50);
      }
      local_94 = ((iVar5 - iVar15) + 1) - iVar3;
LAB_418a27c6:
      FUN_41894444((QRect *)&local_d4,&local_94);
    default:
      goto switchD_418a1dba_caseD_20;
    }
    goto LAB_418a1f1a;
  case 0x13:
  case 0x14:
    iVar15 = FUN_418a807c(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    QStyleOptionTab::QStyleOptionTab((QStyleOptionTab *)&local_94);
    local_64 = *(undefined4 *)(iVar15 + 0x38);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,0x17,(QStyleOptionTab *)&local_94,param_5);
    if (*(int *)(iVar15 + 0x30) == 0) {
      iVar5 = 0;
    }
    switch(*(undefined4 *)(iVar15 + 0x38)) {
    case 0:
    case 4:
      local_c0 = *(int *)(iVar15 + 0x40) - iVar5;
      local_c0 = local_c0 & ~((int)local_c0 >> 0x1f);
      iVar4 = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
      local_b0 = (*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1;
      iVar3 = local_b0 - *(int *)(iVar15 + 0x40);
      goto LAB_418a28d0;
    case 1:
    case 5:
      local_c0 = 0;
      iVar4 = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
      local_b0 = (*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1;
      iVar3 = local_b0 - *(int *)(iVar15 + 0x40);
LAB_418a28d0:
      local_b4 = iVar4 + 1;
      local_c4 = 0;
      if ((int)local_b0 < iVar5 + iVar3) {
      }
      else {
        local_b0 = iVar5 + iVar3;
      }
      break;
    case 2:
    case 6:
      local_c4 = *(int *)(iVar15 + 0x3c) - iVar5;
      local_c4 = local_c4 & ~((int)local_c4 >> 0x1f);
      local_c0 = 0;
      local_b4 = (*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10)) + 1;
      local_b0 = (*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1;
      uVar16 = iVar5 + (local_b4 - *(int *)(iVar15 + 0x3c));
      if ((int)uVar16 <= (int)local_b4) {
        local_b4 = uVar16;
      }
      break;
    case 3:
    case 7:
      local_c4 = 0;
      local_c0 = 0;
      local_b4 = (*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10)) + 1;
      uVar16 = iVar5 + (local_b4 - *(int *)(iVar15 + 0x3c));
      if ((int)uVar16 <= (int)local_b4) {
        local_b4 = uVar16;
      }
      local_b0 = (*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1;
      break;
    default:
      goto switchD_418a28a0_default;
    }
    FUN_41876a1c(&local_a4,&local_c4,&local_b4);
    local_d4 = local_a4;
    local_d0 = local_a0;
    local_cc = local_9c;
    local_c8 = local_98;
switchD_418a28a0_default:
    if ((param_3 == 0x14) && (0 < *(int *)(iVar15 + 0x30))) {
      FUN_418a77c0((QRect *)&local_d4,2,2,0xfffffffe,0xfffffffe);
    }
LAB_418a290a:
    FUN_418a7ea4(&local_94);
    goto switchD_418a1dba_caseD_20;
  case 0x15:
    iVar15 = FUN_418a807c(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    (**(code **)(*(int *)param_2 + 0x60))(&local_a4,param_2,0x13,iVar15,param_5);
    switch(*(undefined4 *)(iVar15 + 0x38)) {
    case 0:
    case 4:
      local_b0 = local_a0 - *(int *)(iVar15 + 0x50);
      break;
    case 1:
    case 5:
      local_b0 = (local_98 - local_a0) + 1;
      break;
    default:
      goto switchD_418a29c8_caseD_2;
    }
    local_b4 = local_a4;
    FUN_41876a1c(&local_94,&local_b4,iVar15 + 0x4c);
    local_d4 = local_94;
    local_d0 = local_90;
    local_cc = local_8c;
    local_c8 = local_88;
switchD_418a29c8_caseD_2:
    puVar7 = (uint *)(iVar15 + 0x10);
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    goto LAB_418a1f1c;
  case 0x16:
    param_4 = FUN_418a807c(param_4);
    if (param_4 == 0) goto switchD_418a1dba_caseD_20;
    (**(code **)(*(int *)param_2 + 0x60))(&local_a4,param_2,0x13,param_4,param_5);
    switch(*(undefined4 *)(param_4 + 0x38)) {
    case 0:
    case 4:
      local_b4 = ((local_9c - local_a4) + 1) - *(int *)(param_4 + 0x44);
      local_b0 = local_a0 - *(int *)(param_4 + 0x48);
      break;
    case 1:
    case 5:
      local_b4 = ((local_9c - local_a4) + 1) - *(int *)(param_4 + 0x44);
      local_b0 = (local_98 - local_a0) + 1;
      break;
    default:
      goto switchD_418a2c8e_default;
    }
    FUN_41876a1c(&local_94,&local_b4,param_4 + 0x44);
LAB_418a22f4:
    local_d4 = local_94;
    local_d0 = local_90;
    local_cc = local_8c;
    local_c8 = local_88;
    break;
  case 0x17:
    iVar5 = FUN_418a7fd0(param_4);
    if (iVar5 != 0) goto switchD_418a1dba_caseD_2e;
    pQVar12 = (QStyle *)&local_e8;
    (**(code **)(*(int *)param_2 + 0x60))(pQVar12,param_2,2,param_4,param_5);
    goto LAB_418a1f24;
  case 0x18:
    iVar15 = FUN_418a7fba(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    switch(*(undefined4 *)(iVar15 + 0x30)) {
    case 0:
    case 1:
    case 4:
    case 5:
      local_d4 = *(uint *)(iVar15 + 0x10);
      local_d0 = *(uint *)(iVar15 + 0x14);
      local_cc = local_d4 + 3;
      local_c8 = local_d0 + (*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14));
      break;
    case 2:
    case 3:
    case 6:
    case 7:
      local_d4 = *(uint *)(iVar15 + 0x10);
      local_d0 = *(uint *)(iVar15 + 0x14);
      local_c8 = local_d0 + 3;
      local_cc = local_d4 + (*(int *)(param_4 + 0x18) - *(int *)(param_4 + 0x10));
    }
    break;
  case 0x19:
    pQVar12 = (QStyle *)(param_4 + 0x10);
    goto LAB_418a1f24;
  case 0x1a:
    iVar15 = FUN_418a7f62(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    iVar5 = *(int *)(iVar15 + 0x30);
    local_d0 = iVar5 + *(int *)(iVar15 + 0x14);
    local_cc = *(int *)(iVar15 + 0x18) - iVar5;
    local_c8 = *(int *)(iVar15 + 0x1c) - iVar5;
    local_d4 = iVar5 + *(int *)(iVar15 + 0x10);
    break;
  case 0x1b:
    iVar15 = FUN_418a7f62(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,5,iVar15,param_5);
    puVar7 = (uint *)(param_4 + 0x10);
    local_d0 = iVar15 + *(int *)(param_4 + 0x14);
    local_cc = *(int *)(param_4 + 0x18) - iVar15;
    local_c8 = *(int *)(param_4 + 0x1c) - iVar15;
    local_d4 = iVar15 + *puVar7;
    goto LAB_418a1f1a;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    piVar2 = (int *)QStyle::proxy(param_2);
    uVar16 = (**(code **)(*piVar2 + 0x70))(piVar2,0x41,param_4,param_5);
    piVar2 = (int *)QStyle::proxy(param_2);
    uVar13 = (**(code **)(*piVar2 + 0x70))(piVar2,0x4c,param_4,param_5);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar15 = (**(code **)(*piVar2 + 0x70))(piVar2,0x49,param_4,param_5);
    local_94 = *(uint *)(param_4 + 0x10);
    local_90 = *(int *)(param_4 + 0x14);
    local_8c = *(int *)(param_4 + 0x18);
    local_88 = *(int *)(param_4 + 0x1c);
    iVar5 = FUN_418a802e(param_4);
    if (iVar5 == 0) {
      cVar14 = '\x01';
      cVar19 = '\0';
      cVar1 = '\0';
    }
    else {
      cVar1 = *(char *)(iVar5 + 0x37);
      cVar14 = *(char *)(iVar5 + 0x34);
      cVar19 = *(char *)(iVar5 + 0x36);
      if (cVar1 != '\0') {
        FUN_41876a52(&local_a4,&local_94);
        QSize::transpose();
        FUN_4188a966(&local_94,&local_a4);
      }
    }
    uVar9 = local_8c;
    uVar20 = local_94;
    local_100 = local_94;
    if (cVar14 == '\0') {
      uVar10 = -1;
      iVar3 = -1;
      iVar5 = 0;
      uVar9 = 0;
      uVar11 = local_8c;
    }
    else {
      (**(code **)(*(int *)param_2 + 0x80))((QIcon *)&local_c4,param_2,3,param_4,param_5);
      local_a4 = uVar16;
      local_a0 = uVar16;
      QIcon::actualSize(&local_b4,(QIcon *)&local_c4,&local_a4,0,1);
      QIcon::~QIcon((QIcon *)&local_c4);
      local_a4 = uVar13;
      local_a0 = uVar13;
      FUN_418a7772(&local_b4,&local_a4);
      if (cVar1 != '\0') {
        QSize::transpose();
      }
      uVar10 = local_b4;
      FUN_418a7786(&local_a4,&local_94);
      uVar9 = uVar9 - uVar10;
      iVar5 = local_a0 - (int)local_b0 / 2;
      uVar10 = local_b0 + iVar5 + -1;
      iVar3 = local_b4 + uVar9 + -1;
      uVar11 = uVar9 - 1;
    }
    if (param_3 == 0x1c) {
      local_d4 = uVar9;
LAB_418a2ef6:
      local_d0 = iVar5;
      local_cc = iVar3;
LAB_418a2efa:
      local_c8 = uVar10;
    }
    else {
      if (cVar19 == '\0') {
        uVar10 = -1;
        iVar3 = -1;
        iVar5 = 0;
        uVar16 = 0;
      }
      else {
        (**(code **)(*(int *)param_2 + 0x80))((QIcon *)&local_c4,param_2,4,param_4,param_5);
        local_a4 = uVar16;
        local_a0 = uVar16;
        QIcon::actualSize(&local_b4,(QIcon *)&local_c4,&local_a4,0,1);
        QIcon::~QIcon((QIcon *)&local_c4);
        local_a4 = uVar13;
        local_a0 = uVar13;
        FUN_418a7772(&local_b4,&local_a4);
        if (cVar1 != '\0') {
          QSize::transpose();
        }
        uVar16 = local_b4;
        FUN_418a7786(&local_a4,&local_94);
        uVar16 = uVar11 - uVar16;
        uVar11 = uVar16 - 1;
        iVar5 = local_a0 - (int)local_b0 / 2;
        iVar3 = local_b4 + uVar16 + -1;
        uVar10 = local_b0 + iVar5 + -1;
      }
      if (param_3 == 0x1d) {
        local_d4 = uVar16;
        goto LAB_418a2ef6;
      }
      iVar5 = QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
      if (iVar5 == 0) {
        iVar3 = -1;
        iVar4 = -1;
        iVar5 = 0;
        uVar20 = 0;
      }
      else {
        QIcon::QIcon((QIcon *)&local_c4);
        if (*(int *)(*(int *)(iVar5 + 0x14) + 8) << 0x1f < 0) {
          QWidget::windowIcon();
          uVar16 = local_a4;
          local_a4 = local_c4;
          local_c4 = uVar16;
          QIcon::~QIcon((QIcon *)&local_a4);
        }
        iVar5 = QIcon::isNull();
        if (iVar5 == 0) {
          lVar25 = QIcon::cacheKey();
          QApplication::windowIcon((QApplication *)&local_a4);
          lVar26 = QIcon::cacheKey();
          QIcon::~QIcon((QIcon *)&local_a4);
          if (lVar25 == lVar26) goto LAB_418a3018;
          local_a4 = (local_c8 - local_d0) + 1;
          local_a0 = local_a4;
          QIcon::actualSize(&local_b4,(QIcon *)&local_c4,(QApplication *)&local_a4,0,1);
          if (cVar1 != '\0') {
            QSize::transpose();
          }
          FUN_418a7786((QApplication *)&local_a4,&local_94);
          iVar5 = local_a0 - (int)local_b0 / 2;
          iVar3 = local_b0 + iVar5 + -1;
          iVar4 = local_b4 + uVar20 + -1;
          local_100 = iVar15 + iVar4;
        }
        else {
LAB_418a3018:
          iVar3 = -1;
          iVar5 = 0;
          iVar4 = -1;
          uVar20 = 0;
        }
        QIcon::~QIcon((QIcon *)&local_c4);
      }
      if (param_3 != 0x1f) {
        local_cc = uVar11 + -1;
        local_d4 = local_100;
        local_d0 = local_90;
        uVar10 = local_88;
        goto LAB_418a2efa;
      }
      local_d4 = uVar20;
      local_d0 = iVar5;
      local_cc = iVar4;
      local_c8 = iVar3;
    }
    if (cVar1 == '\0') {
      QStyle::visualRect((QStyle *)&local_e8,*(undefined4 *)(param_4 + 0xc),&local_94,&local_d4);
      local_d4 = local_e8;
      local_d0 = uStack_e4;
      local_cc = uStack_e0;
      local_c8 = uStack_dc;
    }
    else {
      uVar16 = (local_94 + local_d0) - local_90;
      iVar15 = local_c8 - local_d0;
      local_d0 = (local_90 + local_8c) - local_cc;
      local_c8 = (local_90 + local_8c) - local_d4;
      local_d4 = uVar16;
      local_cc = iVar15 + uVar16;
    }
  default:
    goto switchD_418a1dba_caseD_20;
  case 0x2e:
  case 0x2f:
  case 0x30:
switchD_418a1dba_caseD_2e:
    iVar5 = FUN_418a7fd0(param_4);
    if (iVar5 == 0) goto switchD_418a1dba_caseD_20;
    iVar3 = FUN_418a7dae(iVar15,iVar5);
    if (iVar3 == 0) {
      FUN_4189becc(iVar15,iVar5,iVar15 + 0x68,iVar15 + 0x48,iVar15 + 0x58,0);
      pvVar18 = *(void **)(iVar15 + 0x78);
      if (pvVar18 != (void *)0x0) {
        FUN_418a7cdc(pvVar18);
        operator_delete(pvVar18);
        *(undefined4 *)(iVar15 + 0x78) = 0;
      }
      pvVar18 = operator_new(0x84);
      FUN_418a7b48(pvVar18,iVar5);
      *(void **)(iVar15 + 0x78) = pvVar18;
    }
    if (param_3 == 0x17) {
      this_00 = (QRect *)(iVar15 + 0x68);
    }
    else if (param_3 == 0x2e) {
      this_00 = (QRect *)(iVar15 + 0x48);
    }
    else {
      if (1 < param_3 - 0x2fU) goto switchD_418a1dba_caseD_20;
      this_00 = (QRect *)(iVar15 + 0x58);
    }
    goto LAB_418a2564;
  case 0x31:
  case 0x32:
    iVar15 = FUN_418a7fba(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    uVar16 = *(uint *)(iVar15 + 8);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,0x32,iVar15,param_5);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x31,iVar15,param_5);
    piVar2 = (int *)QStyle::proxy(param_2);
    iVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x14,param_4,param_5);
    uVar13 = *(uint *)(iVar15 + 0x30) & 0xfffffffa;
    if (7 < iVar4) {
      param_4 = iVar4 >> 1;
    }
    local_94 = *(uint *)(iVar15 + 0x10);
    local_90 = *(int *)(iVar15 + 0x14);
    local_8c = *(int *)(iVar15 + 0x18);
    local_88 = *(int *)(iVar15 + 0x1c);
    if (iVar4 < 8) {
      param_4 = 4;
    }
    uVar9 = *(uint *)(iVar15 + 0x30) & 0xfffffffb;
    if (uVar9 == 1) {
      iVar5 = -iVar5;
      if (uVar13 == 2) goto LAB_418a2bae;
    }
    else {
      if (uVar13 == 2) {
LAB_418a2bae:
        iVar4 = -iVar5;
        iVar5 = -iVar3;
        iVar3 = iVar4;
      }
      if (uVar9 == 2) {
        iVar3 = -iVar3;
      }
    }
    FUN_418a77c0(&local_94,0,0,iVar3,iVar5);
    if ((uVar16 & 0x8000) != 0) {
      local_88 = local_88 - iVar5;
      local_8c = local_8c - iVar3;
    }
    if (param_3 == 0x31) {
      piVar2 = (int *)(iVar15 + 0x58);
    }
    else {
      piVar2 = (int *)(iVar15 + 0x60);
    }
    iVar3 = *piVar2;
    iVar5 = piVar2[1];
    uVar16 = (int)(((local_8c - local_94) + 1) - iVar3) / 2;
    switch(*(undefined4 *)(iVar15 + 0x30)) {
    case 2:
    case 6:
      bVar23 = param_3 == 0x31;
      break;
    case 3:
    case 7:
      bVar23 = param_3 == 0x32;
      break;
    default:
      fVar24 = (float)VectorSignedFixedToFloat(((local_88 - local_90) + 1) - iVar5,0x20,1);
      fVar24 = ceilf(fVar24);
      if (param_3 == 0x31) {
        local_d4 = *(int *)(iVar15 + 0x10) + param_4;
      }
      else {
        local_d4 = (*(int *)(iVar15 + 0x18) - iVar3) - param_4;
      }
      local_d0 = (uint)fVar24;
      local_c8 = iVar5 + local_d0 + -1;
      local_cc = local_d4 + iVar3 + -1;
      QStyle::visualRect((QStyle *)&local_e8,*(undefined4 *)(iVar15 + 0xc),iVar15 + 0x10,
                         (QRect *)&local_d4);
      local_d4 = local_e8;
      local_d0 = uStack_e4;
      local_cc = uStack_e0;
      local_c8 = uStack_dc;
      if (uVar13 != 2) goto switchD_418a1dba_caseD_20;
      goto LAB_418a2c52;
    }
    if (uVar13 == 2) {
      if (bVar23) {
LAB_418a2c52:
        param_4 = ((*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) + 1 + local_90) - param_4;
        local_d0 = param_4 - iVar5;
      }
      else {
        local_d0 = param_4 + local_90;
        param_4 = local_d0 + iVar5;
      }
      local_cc = (uVar16 + iVar3) - 1;
      local_c8 = param_4 - 1;
      local_d4 = uVar16;
    }
    goto switchD_418a1dba_caseD_20;
  case 0x33:
    iVar5 = FUN_418a7fba(param_4);
    if (iVar5 == 0) goto switchD_418a1dba_caseD_20;
    FUN_418a7a40(&local_94,iVar5);
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0xffffffff;
    local_98 = 0xffffffff;
    FUN_4189c370(iVar15,&local_94,param_5,(QRect *)&local_d4,&local_a4);
    goto LAB_418a290a;
  case 0x34:
    iVar15 = FUN_418a7f62(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    iVar5 = *(int *)(iVar15 + 0x3c) + -1;
    if ((*(uint *)(iVar15 + 8) & 4) == 0) {
      if ((*(uint *)(iVar15 + 8) & 2) == 0) {
        uVar16 = 0x10;
      }
      else {
        uVar16 = 0x20;
      }
      switch(iVar5) {
      case 0:
      case 3:
      case 4:
        goto switchD_418a2d62_caseD_0;
      case 1:
        if (uVar16 != 0x20) goto LAB_418a2de2;
LAB_418a2d7e:
        iVar5 = *(int *)(iVar15 + 0x30);
        break;
      case 2:
        goto switchD_418a2d62_caseD_2;
      case 5:
        goto switchD_418a2d62_caseD_5;
      default:
        goto switchD_418a2d62_default;
      }
    }
    else {
      switch(iVar5) {
      case 0:
      case 3:
      case 4:
        uVar16 = 0x30;
switchD_418a2d62_caseD_0:
        if ((uVar16 & 0xffffffef) == 0) {
          if (uVar16 == 0x10) goto LAB_418a2d7e;
          goto switchD_418a2d62_default;
        }
        iVar5 = (int)(short)((short)*(undefined4 *)(iVar15 + 0x34) +
                            (short)(*(int *)(iVar15 + 0x30) << 1));
        break;
      case 1:
        uVar16 = 0x30;
LAB_418a2de2:
        if ((uVar16 & 0xffffffdf) != 0) goto LAB_418a2d7e;
      default:
switchD_418a2d62_default:
        iVar5 = 0;
        break;
      case 2:
switchD_418a2d62_caseD_2:
        iVar5 = 2;
        break;
      case 5:
switchD_418a2d62_caseD_5:
        if (param_5 == (QWidget *)0x0) {
          pcVar17 = *(code **)(*(int *)param_2 + 0x60);
        }
        else {
          param_2 = (QStyle *)QWidget::style(param_5);
          pcVar17 = *(code **)(*(int *)param_2 + 0x60);
        }
        (*pcVar17)(param_1,param_2,0x1b,param_4,param_5);
        return param_1;
      }
    }
    local_d0 = iVar5 + *(int *)(iVar15 + 0x14);
    local_c8 = *(int *)(iVar15 + 0x1c) - iVar5;
    local_d4 = iVar5 + *(int *)(iVar15 + 0x10);
    local_cc = *(int *)(iVar15 + 0x18) - iVar5;
    goto switchD_418a1dba_caseD_20;
  case 0x35:
    iVar15 = FUN_418a7f78(param_4);
    if (iVar15 == 0) goto switchD_418a1dba_caseD_20;
    if (-1 < *(int *)(iVar15 + 0x3c) << 0x1f) goto switchD_418a1dba_caseD_20;
    this = (QWidget *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
    if ((this == (QWidget *)0x0) || (iVar5 = QWidget::layout(this), iVar5 == 0)) {
      uVar16 = 2;
    }
    else {
      QWidget::layout(this);
      uVar16 = QLayout::margin();
    }
    iVar5 = (**(code **)(*(int *)param_2 + 0x70))(param_2,0x35,param_4,this);
    local_d4 = uVar16;
    local_d0 = uVar16;
    if ((*(uint *)(iVar15 + 8) & 0x80) == 0) {
      local_c8 = (iVar5 + uVar16) - 1;
      local_cc = (*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10)) - uVar16;
      goto switchD_418a1dba_caseD_20;
    }
    local_cc = (iVar5 + uVar16) - 1;
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    local_c8 = (*(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14)) - uVar16;
    puVar7 = (uint *)(iVar15 + 0x10);
    goto LAB_418a1f1c;
  }
switchD_418a2c8e_default:
  puVar7 = (uint *)(param_4 + 0x10);
LAB_418a1f1a:
  uVar6 = *(undefined4 *)(param_4 + 0xc);
LAB_418a1f1c:
  pQVar12 = (QStyle *)&local_e8;
  QStyle::visualRect(pQVar12,uVar6,puVar7,(QRect *)&local_d4);
LAB_418a1f24:
  local_e8 = *(uint *)pQVar12;
  uStack_e4 = *(uint *)(pQVar12 + 4);
  uStack_e0 = *(uint *)(pQVar12 + 8);
  uStack_dc = *(uint *)(pQVar12 + 0xc);
LAB_418a1f28:
  local_d4 = local_e8;
  local_d0 = uStack_e4;
  local_cc = uStack_e0;
  local_c8 = uStack_dc;
switchD_418a1dba_caseD_20:
  *param_1 = local_d4;
  param_1[1] = local_d0;
  param_1[2] = local_cc;
  param_1[3] = local_c8;
  return param_1;
}
