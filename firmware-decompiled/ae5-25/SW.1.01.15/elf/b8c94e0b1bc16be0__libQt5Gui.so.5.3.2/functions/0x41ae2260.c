// 功能：实现 processMouseEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processMouseEvent、FUN_41ae3560、FUN_41ae3b82、FUN_41ae3624、FUN_41ada09c，操作全局量 PTR_FUN_41ada09c_1_41bf0b7c、LAB_41ae2428，根据条件分支处理，包含循环遍历。
// 名称：processMouseEvent
// 地址：0x41ae2260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QGuiApplicationPrivate::processMouseEvent(QWindowSystemInterfacePrivate::MouseEvent*) */

void QGuiApplicationPrivate::processMouseEvent(MouseEvent *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  QWindow *this;
  QStyleHints *this_00;
  QScreen *this_01;
  int *piVar4;
  uint uVar5;
  int iVar6;
  QTouchDevice *pQVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  MouseEvent *pMVar10;
  int iVar11;
  undefined4 uVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  uint local_110;
  undefined4 *local_f8;
  undefined4 local_f4;
  QWindowSystemInterfacePrivate aQStack_f0 [4];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined **local_dc [2];
  undefined1 local_d4;
  undefined4 local_c0;
  QTouchDevice *local_bc;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  QPoint aQStack_b0 [8];
  short local_a8;
  byte local_a6;
  undefined4 local_a0;
  undefined **local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;

  puVar9 = buttons;
  puVar8 = *(undefined4 **)(param_1 + 0x30);
  iVar2 = FUN_41ae3560(param_1 + 0x28,&lastCursorPosition);
  pMVar10 = param_1 + 0xc;
  if ((iVar2 != 0) && (puVar9 != puVar8)) {
    uVar3 = FUN_41ae3b82(pMVar10);
    uVar12 = *(undefined4 *)(param_1 + 0x1c);
    FUN_41ae3624((MouseEvent *)&local_70,uVar3,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 4));
    local_50 = *(undefined4 *)(param_1 + 0x20);
    local_4c = *(undefined4 *)(param_1 + 0x24);
    local_70 = &PTR_FUN_41ada09c_1_41bf0b7c;
    local_48 = *(undefined4 *)(param_1 + 0x28);
    local_44 = *(undefined4 *)(param_1 + 0x2c);
    local_3c = 0;
    local_54 = uVar12;
    local_40 = puVar9;
    processMouseEvent((MouseEvent *)&local_70);
    FUN_41ada09c((MouseEvent *)&local_70);
  }
  this = (QWindow *)FUN_41ae3b82(pMVar10);
  modifier_buttons = *(undefined4 *)(param_1 + 0x1c);
  local_ec = *(float *)(param_1 + 0x20);
  local_e8 = *(float *)(param_1 + 0x24);
  local_e4 = *(float *)(param_1 + 0x28);
  local_e0 = *(float *)(param_1 + 0x2c);
  if (param_1[0x14] != (MouseEvent)0x0) {
    FUN_41ade3e0((QPoint *)&local_70,&local_e4);
    this = (QWindow *)QGuiApplication::topLevelAt((QPoint *)&local_70);
    if (this != (QWindow *)0x0) {
      FUN_41ade3e0(aQStack_b0,&local_e4);
      FUN_41ae3544((QPoint *)&local_70,aQStack_b0);
      fVar14 = local_e4 - (float)local_70;
      fVar13 = local_e0 - local_6c;
      FUN_41ade3e0(local_dc,&local_e4);
      QWindow::mapFromGlobal(aQStack_b0);
      FUN_41ae3544((QPoint *)&local_70,aQStack_b0);
      local_e8 = fVar13 + local_6c;
      local_ec = (float)local_70 + fVar14;
    }
  }
  iVar11 = *(int *)(param_1 + 4);
  iVar2 = FUN_41ae3560(&lastCursorPosition);
  if (iVar2 == 0) {
    local_110 = 1;
    iVar2 = 0x1b;
    while ((local_110 & ((uint)puVar9 ^ (uint)puVar8)) == 0) {
      iVar2 = iVar2 + -1;
      local_110 = local_110 << 1;
      if (iVar2 == 0) {
        return;
      }
    }
    buttons = *(undefined4 **)(param_1 + 0x30);
    bVar1 = false;
    mouse_buttons = buttons;
    if ((local_110 & (uint)buttons) == 0) {
      if (iVar11 == 0x108) {
        iVar2 = 0xaf;
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      this_00 = (QStyleHints *)QGuiApplication::styleHints();
      uVar5 = QStyleHints::mouseDoubleClickInterval(this_00);
      bVar1 = (uint)(*(int *)(param_1 + 0x18) - mousePressTime) < uVar5 &&
              mousePressButton == local_110;
      if (iVar11 == 0x108) {
        iVar2 = 0xae;
      }
      else {
        iVar2 = 2;
      }
      mousePressButton = local_110;
      mousePressTime = *(int *)(param_1 + 0x18);
      FUN_41ade3e0(&local_70,&lastCursorPosition);
      mousePressX = local_70;
      mousePressY = local_6c;
    }
  }
  else {
    if (iVar11 == 0x108) {
      iVar2 = 0xad;
    }
    else {
      iVar2 = 5;
    }
    lastCursorPosition._0_4_ = local_e4;
    lastCursorPosition._4_4_ = local_e0;
    fVar13 = (float)VectorSignedToFloat(mousePressX,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = local_e4 - fVar13;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f;
    fVar14 = (float)VectorSignedToFloat(mouse_double_click_distance,(byte)(uVar5 >> 0x16) & 3);
    if (SUB41(uVar5 >> 0x1f,0) != NAN(fVar13)) {
      fVar13 = -fVar13;
    }
    if (fVar14 < fVar13) {
LAB_41ae2428:
      mousePressButton = 0;
    }
    else {
      fVar13 = (float)VectorSignedToFloat(mousePressY,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar13 = local_e0 - fVar13;
      if (fVar13 < 0.0) {
        fVar13 = -fVar13;
      }
      if (fVar14 < fVar13) goto LAB_41ae2428;
    }
    bVar1 = false;
    local_110 = 0;
  }
  if (this == (QWindow *)0x0) {
    return;
  }
  QMouseEvent::QMouseEvent
            ((QMouseEvent *)aQStack_b0,iVar2,&local_ec,&local_ec,&local_e4,local_110,buttons,
             *(undefined4 *)(param_1 + 0x1c));
  local_a0 = *(undefined4 *)(param_1 + 0x18);
  setMouseEventSource((QMouseEvent *)aQStack_b0,*(undefined4 *)(param_1 + 0x34));
  if ((param_1[8] == (MouseEvent)0x0) &&
     (this_01 = (QScreen *)QWindow::screen(this), this_01 != (QScreen *)0x0)) {
    piVar4 = (int *)QScreen::handle(this_01);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x48))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x30))(piVar4,(QMouseEvent *)aQStack_b0);
    }
  }
  if (*(char *)(*(int *)(this + 4) + 0xb8) != '\0') goto LAB_41ae2708;
  if ((bVar1) && (local_a8 == 2)) {
    uVar5 = QMouseEvent::flags((QMouseEvent *)aQStack_b0);
    setMouseEventFlags((QMouseEvent *)aQStack_b0,uVar5 | 1);
  }
  QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)aQStack_b0);
  if ((((param_1[8] == (MouseEvent)0x0) && (-1 < (int)((uint)local_a6 << 0x1d))) &&
      (iVar11 != 0x108)) && (iVar6 = QCoreApplication::testAttribute(0xb), iVar6 != 0)) {
    if (m_fakeTouchDevice == (QTouchDevice *)0x0) {
      pQVar7 = operator_new(4);
      QTouchDevice::QTouchDevice(pQVar7);
      m_fakeTouchDevice = pQVar7;
      QWindowSystemInterface::registerTouchDevice(pQVar7);
    }
    local_50 = 4;
    local_f8 = &QListData::shared_null;
    local_6c = 0.0;
    local_68 = 0;
    local_54 = 0;
    local_60 = local_e0 - 2.0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = &QArrayData::shared_null;
    local_64 = local_e4 - 2.0;
    local_70 = (undefined **)0x1;
    local_5c = 0x40800000;
    local_58 = 0x40800000;
    if (iVar2 == 2) {
      uVar3 = 1;
      if (local_110 != 1) goto LAB_41ae2492;
    }
    else if (iVar2 == 3) {
      if (local_110 != 1) {
LAB_41ae2492:
        FUN_41ad9e1c(&local_40);
        FUN_41ae3846((QList *)&local_f8);
        goto LAB_41ae2708;
      }
      uVar3 = 8;
    }
    else {
      if ((iVar2 != 5) || (-1 < (int)buttons << 0x1f)) goto LAB_41ae2492;
      uVar3 = 2;
    }
    local_50 = uVar3;
    FUN_41ae4208((QList *)&local_f8,&local_70);
    QWindowSystemInterfacePrivate::convertTouchPoints
              (aQStack_f0,(QList *)&local_f8,(Type *)&local_f4);
    pQVar7 = m_fakeTouchDevice;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_41ae3624((TouchEvent *)local_dc,this,*(undefined4 *)(param_1 + 0x18),0x10b);
    local_dc[0] = &PTR_FUN_41ada210_1_41bf0bac;
    local_c0 = uVar3;
    local_bc = pQVar7;
    FUN_41ad9dce(auStack_b8,aQStack_f0);
    local_b4 = local_f4;
    local_d4 = 1;
    processTouchEvent((TouchEvent *)local_dc);
    FUN_41ada210((TouchEvent *)local_dc);
    FUN_41ad9e36(aQStack_f0);
    FUN_41ad9e1c(&local_40);
    FUN_41ae3846((QList *)&local_f8);
  }
  if (bVar1) {
    mousePressButton = 0;
    iVar2 = FUN_41ae3b90(pMVar10);
    if ((iVar2 == 0) || (param_1[0x14] != (MouseEvent)0x0)) {
      if (iVar11 == 0x108) {
        uVar3 = 0xb0;
      }
      else {
        uVar3 = 4;
      }
      QMouseEvent::QMouseEvent
                ((QMouseEvent *)&local_70,uVar3,&local_ec,&local_ec,&local_e4,local_110,buttons,
                 *(undefined4 *)(param_1 + 0x1c));
      local_60 = *(float *)(param_1 + 0x18);
      setMouseEventSource((QEvent *)&local_70,*(undefined4 *)(param_1 + 0x34));
      QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)&local_70);
      QMouseEvent::~QMouseEvent((QMouseEvent *)&local_70);
    }
  }
LAB_41ae2708:
  QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_b0);
  return;
}
