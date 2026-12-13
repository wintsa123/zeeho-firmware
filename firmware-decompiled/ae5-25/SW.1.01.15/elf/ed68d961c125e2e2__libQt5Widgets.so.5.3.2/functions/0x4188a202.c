// 功能：QWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188a202
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QWidget::qt_metacall(QWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPalette QVar1;
  int iVar2;
  QPalette *pQVar3;
  undefined4 uVar4;
  QLocale *pQVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  QPalette *this_00;
  float fVar11;
  int local_40 [2];
  int aiStack_38 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  piVar10 = local_40;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x1b) {
      FUN_41888e0c(this,0,iVar2,param_4);
    }
LAB_4188a226:
    return iVar2 + -0x1b;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x1b) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4188a226;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar5 = (QLocale *)*param_4;
      switch(iVar2) {
      case 1:
        setWindowModality(this,*(undefined4 *)pQVar5);
        break;
      case 2:
        setEnabled(this,(bool)*pQVar5);
        break;
      case 3:
        setGeometry(this,(QRect *)pQVar5);
        break;
      case 8:
        move((QPoint *)this);
        break;
      case 10:
        resize(this,(QSize *)pQVar5);
        break;
      case 0x10:
        setSizePolicy(this,*(undefined4 *)pQVar5);
        break;
      case 0x11:
        setMinimumSize(this,*(int *)pQVar5,*(int *)(pQVar5 + 4));
        break;
      case 0x12:
        setMaximumSize(this,*(int *)pQVar5,*(int *)(pQVar5 + 4));
        break;
      case 0x13:
        setMinimumWidth(this,*(int *)pQVar5);
        break;
      case 0x14:
        setMinimumHeight(this,*(int *)pQVar5);
        break;
      case 0x15:
        setMaximumWidth(this,*(int *)pQVar5);
        break;
      case 0x16:
        setMaximumHeight(this,*(int *)pQVar5);
        break;
      case 0x17:
        setSizeIncrement(this,*(int *)pQVar5,*(int *)(pQVar5 + 4));
        break;
      case 0x18:
        setBaseSize(this,*(int *)pQVar5,*(int *)(pQVar5 + 4));
        break;
      case 0x19:
        setPalette((QPalette *)this);
        break;
      case 0x1a:
        setFont(this,(QFont *)pQVar5);
        break;
      case 0x1b:
        setCursor((QCursor *)this);
        break;
      case 0x1c:
        setAttribute(this,2,*pQVar5);
        break;
      case 0x1e:
        setFocusPolicy(this,*(undefined4 *)pQVar5);
        break;
      case 0x20:
        setContextMenuPolicy(this,*(undefined4 *)pQVar5);
        break;
      case 0x21:
        setUpdatesEnabled(this,(bool)*pQVar5);
        break;
      case 0x22:
        (**(code **)(*(int *)this + 0x34))(this,*pQVar5);
        break;
      case 0x28:
        setAcceptDrops(this,(bool)*pQVar5);
        break;
      case 0x29:
        setWindowTitle((QString *)this);
        break;
      case 0x2a:
        setWindowIcon(this,(QIcon *)pQVar5);
        break;
      case 0x2b:
        setWindowIconText(this,(QString *)pQVar5);
        break;
      case 0x2c:
        setWindowOpacity(this,(float)*(double *)pQVar5);
        break;
      case 0x2d:
        setWindowModified(this,(bool)*pQVar5);
        break;
      case 0x2e:
        setAccessibleName(this,(QString *)pQVar5);
        break;
      case 0x2f:
        setAccessibleDescription(this,(QString *)pQVar5);
        break;
      case 0x30:
        setLayoutDirection(this,*(undefined4 *)pQVar5);
        break;
      case 0x31:
        setAutoFillBackground(this,(bool)*pQVar5);
        break;
      case 0x32:
        setStyleSheet(this,(QString *)pQVar5);
        break;
      case 0x33:
        setLocale(this,pQVar5);
        break;
      case 0x34:
        setWindowFilePath((QString *)this);
        break;
      case 0x35:
        setInputMethodHints(this,*(undefined4 *)pQVar5);
      }
    }
    else if (param_2 == 3) {
      if (iVar2 == 0x30) {
        unsetLayoutDirection(this);
      }
      else if (iVar2 == 0x33) {
        unsetLocale(this);
      }
      else if (iVar2 == 0x1b) {
        unsetCursor();
      }
    }
    else if (param_2 == 4) {
      switch(iVar2) {
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x34:
        *(byte *)*param_4 = *(byte *)(*(int *)(this + 0x14) + 8) & 1;
      }
    }
    else if ((((param_2 != 5) && (param_2 != 6)) && (param_2 != 7)) && (param_2 != 8)) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x36) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4188a24c_default;
  }
  this_00 = (QPalette *)*param_4;
  switch(iVar2) {
  case 0:
    QVar1 = (QPalette)(*(byte *)(*(int *)(this + 0x14) + 0xe) & 3);
    if ((*(byte *)(*(int *)(this + 0x14) + 0xe) & 3) != 0) {
      QVar1 = (QPalette)0x1;
    }
    *this_00 = QVar1;
    break;
  case 1:
    uVar4 = windowModality(this);
    goto LAB_4188a2d4;
  case 2:
    QVar1 = (QPalette)isEnabled();
    goto LAB_4188a2de;
  case 3:
    iVar9 = *(int *)(this + 0x14);
    local_30 = *(undefined4 *)(iVar9 + 0x10);
    uStack_2c = *(undefined4 *)(iVar9 + 0x14);
    uStack_28 = *(undefined4 *)(iVar9 + 0x18);
    uStack_24 = *(undefined4 *)(iVar9 + 0x1c);
    goto LAB_4188a2e8;
  case 4:
    frameGeometry();
    goto LAB_4188a2e8;
  case 5:
    normalGeometry();
    goto LAB_4188a2e8;
  case 6:
    uVar4 = x(this);
    goto LAB_4188a2d4;
  case 7:
    uVar4 = y();
    goto LAB_4188a2d4;
  case 8:
    piVar10 = aiStack_38;
    pos();
    goto LAB_4188a324;
  case 9:
    frameSize();
    goto LAB_4188a324;
  case 10:
    piVar10 = &local_20;
    FUN_41876a52(piVar10,*(int *)(this + 0x14) + 0x10);
    goto LAB_4188a324;
  case 0xb:
    iVar6 = *(int *)(*(int *)(this + 0x14) + 0x18);
    iVar9 = *(int *)(*(int *)(this + 0x14) + 0x10);
    goto LAB_4188a34e;
  case 0xc:
    iVar6 = *(int *)(*(int *)(this + 0x14) + 0x1c);
    iVar9 = *(int *)(*(int *)(this + 0x14) + 0x14);
LAB_4188a34e:
    local_1c = (iVar6 - iVar9) + 1;
    goto LAB_4188a352;
  case 0xd:
    iVar6 = *(int *)(this + 0x14);
    iVar9 = *(int *)(iVar6 + 0x1c);
    iVar7 = *(int *)(iVar6 + 0x14);
    *(int *)(this_00 + 8) = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
    *(int *)(this_00 + 0xc) = iVar9 - iVar7;
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    break;
  case 0xe:
    childrenRect();
LAB_4188a2e8:
    *(undefined4 *)this_00 = local_30;
    *(undefined4 *)(this_00 + 4) = uStack_2c;
    *(undefined4 *)(this_00 + 8) = uStack_28;
    *(undefined4 *)(this_00 + 0xc) = uStack_24;
    break;
  case 0xf:
    childrenRegion();
    iVar9 = *(int *)this_00;
    *(int *)this_00 = local_20;
    local_20 = iVar9;
    QRegion::~QRegion((QRegion *)&local_20);
    break;
  case 0x10:
    uVar4 = sizePolicy(this);
    goto LAB_4188a2d4;
  case 0x11:
    minimumSize();
    piVar10 = local_40;
    goto LAB_4188a324;
  case 0x12:
    maximumSize();
    piVar10 = local_40;
    goto LAB_4188a324;
  case 0x13:
    minimumSize();
    goto LAB_4188a3c6;
  case 0x14:
    minimumSize();
    goto LAB_4188a352;
  case 0x15:
    maximumSize();
LAB_4188a3c6:
    local_1c = local_20;
    goto LAB_4188a352;
  case 0x16:
    maximumSize();
LAB_4188a352:
    *(int *)this_00 = local_1c;
    break;
  case 0x17:
    sizeIncrement();
    piVar10 = local_40;
    goto LAB_4188a324;
  case 0x18:
    baseSize();
    piVar10 = local_40;
    goto LAB_4188a324;
  case 0x19:
    pQVar3 = (QPalette *)palette(this);
    QPalette::operator=(this_00,pQVar3);
    break;
  case 0x1a:
    QFont::operator=((QFont *)this_00,(QFont *)(*(int *)(this + 0x14) + 0x28));
    break;
  case 0x1b:
    cursor();
    iVar9 = *(int *)this_00;
    *(int *)this_00 = local_20;
    local_20 = iVar9;
    QCursor::~QCursor((QCursor *)&local_20);
    break;
  case 0x1c:
    QVar1 = (QPalette)FUN_418739be(this,2);
    goto LAB_4188a2de;
  case 0x1d:
    QVar1 = (QPalette)isActiveWindow(this);
    goto LAB_4188a2de;
  case 0x1e:
    uVar4 = focusPolicy(this);
    goto LAB_4188a2d4;
  case 0x1f:
    QVar1 = (QPalette)hasFocus(this);
    goto LAB_4188a2de;
  case 0x20:
    uVar4 = contextMenuPolicy(this);
    goto LAB_4188a2d4;
  case 0x21:
    QVar1 = (QPalette)FUN_41876afe(this);
    goto LAB_4188a2de;
  case 0x22:
    QVar1 = (QPalette)isVisible(this);
    goto LAB_4188a2de;
  case 0x23:
    QVar1 = (QPalette)isMinimized(this);
    goto LAB_4188a2de;
  case 0x24:
    QVar1 = (QPalette)isMaximized(this);
    goto LAB_4188a2de;
  case 0x25:
    QVar1 = (QPalette)isFullScreen(this);
    goto LAB_4188a2de;
  case 0x26:
    pcVar8 = *(code **)(*(int *)this + 0x38);
    goto LAB_4188a48e;
  case 0x27:
    pcVar8 = *(code **)(*(int *)this + 0x3c);
LAB_4188a48e:
    (*pcVar8)(local_40,this);
    piVar10 = local_40;
LAB_4188a324:
    iVar9 = piVar10[1];
    *(int *)this_00 = *piVar10;
    *(int *)(this_00 + 4) = iVar9;
    break;
  case 0x28:
    QVar1 = (QPalette)acceptDrops(this);
    goto LAB_4188a2de;
  case 0x29:
    windowTitle();
    goto LAB_4188a4b0;
  case 0x2a:
    windowIcon();
    iVar9 = *(int *)this_00;
    *(int *)this_00 = local_20;
    local_20 = iVar9;
    QIcon::~QIcon((QIcon *)&local_20);
    break;
  case 0x2b:
    windowIconText();
    goto LAB_4188a4b0;
  case 0x2c:
    fVar11 = (float)windowOpacity(this);
    *(double *)this_00 = (double)fVar11;
    break;
  case 0x2d:
    QVar1 = (QPalette)isWindowModified(this);
    goto LAB_4188a2de;
  case 0x2e:
    accessibleName();
    goto LAB_4188a4b0;
  case 0x2f:
    accessibleDescription();
    goto LAB_4188a4b0;
  case 0x30:
    uVar4 = layoutDirection();
    goto LAB_4188a2d4;
  case 0x31:
    QVar1 = (QPalette)autoFillBackground(this);
LAB_4188a2de:
    *this_00 = QVar1;
    break;
  case 0x32:
    styleSheet();
    goto LAB_4188a4b0;
  case 0x33:
    locale();
    QLocale::operator=((QLocale *)this_00,(QLocale *)&local_20);
    QLocale::~QLocale((QLocale *)&local_20);
    break;
  case 0x34:
    windowFilePath();
LAB_4188a4b0:
    iVar9 = *(int *)this_00;
    *(int *)this_00 = local_20;
    local_20 = iVar9;
    FUN_4186e0ca(&local_20);
    break;
  case 0x35:
    uVar4 = inputMethodHints();
LAB_4188a2d4:
    *(undefined4 *)this_00 = uVar4;
  }
switchD_4188a24c_default:
  return iVar2 + -0x36;
}
