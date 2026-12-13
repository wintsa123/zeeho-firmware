// 功能：QWidgetPrivate：设置 Geometry_sys。
// 名称：setGeometry_sys
// 地址：0x41893ecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setGeometry_sys(int, int, int, int, bool) */

void QWidgetPrivate::setGeometry_sys(int param_1,int param_2,int param_3,int param_4,bool param_5)

{
  bool bVar1;
  bool bVar2;
  QRect *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QWidget *this;
  int iVar7;
  uint uVar8;
  undefined3 in_stack_00000001;
  uint local_74;
  int local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;

  iVar4 = *(int *)(param_1 + 0x40);
  this = *(QWidget **)(param_1 + 4);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x30);
    if (param_4 <= *(int *)(iVar4 + 0x30)) {
      iVar5 = param_4;
    }
    param_4 = *(int *)(iVar4 + 0x28);
    if (*(int *)(iVar4 + 0x28) < iVar5) {
      param_4 = iVar5;
    }
    iVar5 = *(int *)(iVar4 + 0x34);
    if (_param_5 <= *(int *)(iVar4 + 0x34)) {
      iVar5 = _param_5;
    }
    _param_5 = iVar5;
    if (iVar5 < *(int *)(iVar4 + 0x2c)) {
      _param_5 = *(int *)(iVar4 + 0x2c);
    }
  }
  if ((((*(uint *)(*(int *)(this + 0x14) + 8) & 1) != 0) &&
      (iVar4 = QWidget::windowHandle(this), iVar4 != 0)) &&
     (iVar4 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                        (QGuiApplicationPrivate::platform_integration,10), iVar4 == 0)) {
    QWidget::windowHandle(this);
    QWindow::geometry();
    iVar4 = local_3c - local_44;
    QWidget::windowHandle(this);
    param_4 = iVar4 + 1;
    QWindow::geometry();
    _param_5 = (local_38 - local_40) + 1;
    param_3 = 0;
    param_2 = 0;
  }
  iVar4 = *(int *)(*(int *)(this + 0x14) + 0x10);
  iVar7 = *(int *)(*(int *)(this + 0x14) + 0x14);
  FUN_41876a52(&local_74);
  iVar5 = param_4 + param_2 + -1;
  iVar6 = _param_5 + param_3 + -1;
  local_54 = param_2;
  local_50 = param_3;
  local_4c = iVar5;
  local_48 = iVar6;
  FUN_41876a52(&local_44,&local_54);
  if (local_74 == local_44) {
    bVar2 = false;
    if (local_70 != local_40) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  if (local_54 == iVar4) {
    bVar1 = false;
    if (local_50 != iVar7) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  FUN_41876a52(&local_44,&local_54);
  if (((local_44 == local_74) && (local_40 == local_70)) &&
     ((iVar4 == local_54 && (iVar7 == local_50)))) {
    return;
  }
  uVar8 = *(byte *)(param_1 + 0xa1) & 8;
  if ((*(byte *)(param_1 + 0xa1) & 8) == 0) {
    iVar4 = *(int *)(this + 0x14);
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) & 0xf9;
    if (*(int *)(iVar4 + 8) << 0x1f < 0) {
      iVar4 = topData((QWidgetPrivate *)param_1);
      *(uint *)(iVar4 + 0x3c) = uVar8;
      *(uint *)(iVar4 + 0x40) = uVar8;
      *(undefined4 *)(iVar4 + 0x44) = 0xfffffffe;
      *(undefined4 *)(iVar4 + 0x48) = 0xfffffffe;
    }
  }
  QWidget::pos();
  *(int *)(param_1 + 0xa4) = local_54;
  *(int *)(param_1 + 0xa8) = local_50;
  *(int *)(param_1 + 0xac) = local_4c;
  *(int *)(param_1 + 0xb0) = local_48;
  if (((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1d) < 0) || ((param_4 != 0 && (_param_5 != 0)))) {
    iVar4 = QWidget::isVisible(this);
    if ((iVar4 == 0) || (iVar4 = FUN_418739be(this,0x31), iVar4 == 0)) goto LAB_4189407c;
    QWidget::setAttribute(this,0x31,0);
  }
  else {
    QWidget::setAttribute(this,0x31,1);
    iVar4 = QWidget::isVisible(this);
    if ((iVar4 != 0) && (iVar4 = FUN_418739be(this,0xb), iVar4 != 0)) {
      hide_sys((QWidgetPrivate *)param_1);
    }
    *(int *)(param_1 + 0xa4) = param_2;
    *(int *)(param_1 + 0xa8) = param_3;
    *(int *)(param_1 + 0xac) = iVar5;
    *(int *)(param_1 + 0xb0) = iVar6;
LAB_4189407c:
    iVar4 = 0;
  }
  iVar5 = QWidget::isVisible(this);
  if (iVar5 == 0) {
    if ((bVar1) && ((QWidget::pos(), local_44 != local_6c || (local_40 != local_68)))) {
      QWidget::setAttribute(this,0x22,1);
    }
    if (!bVar2) {
      return;
    }
    QWidget::setAttribute(this,0x23,1);
    return;
  }
  iVar5 = FUN_418739be(this,0x67);
  if ((iVar5 == 0) && (iVar5 = FUN_418739be(this,0x31), iVar5 == 0)) {
    iVar5 = QWidget::windowHandle(this);
    if (iVar5 != 0) {
      uVar8 = *(uint *)(*(int *)(this + 0x14) + 8) & 1;
      if (uVar8 == 0) {
        QWidget::nativeParentWidget(this);
        local_44 = uVar8;
        local_40 = uVar8;
        QWidget::mapTo((QWidget *)&local_64,(QPoint *)this);
        pQVar3 = (QRect *)QWidget::windowHandle(this);
        FUN_41876a52(&local_5c,&local_54);
        local_44 = local_64;
        local_3c = local_64 + local_5c + -1;
        local_40 = local_60;
        local_38 = local_60 + local_58 + -1;
      }
      else {
        pQVar3 = (QRect *)QWidget::windowHandle(this);
      }
      QWindow::setGeometry(pQVar3);
      if (iVar4 != 0) {
        show_sys((QWidgetPrivate *)param_1);
      }
    }
    if ((*(uint *)(*(int *)(this + 0x14) + 8) & 1) != 0) goto LAB_41894118;
    if ((int)((uint)*(byte *)(param_1 + 0xff) << 0x1f) < 0) {
      QRegion::QRegion((QRegion *)&local_5c,*(int *)(this + 0x14) + 0x10);
      local_44 = local_6c;
      local_3c = local_6c + local_74 + -1;
      local_40 = local_68;
      local_38 = local_68 + local_70 + -1;
      QRegion::operator+=((QRegion *)&local_5c,(QRect *)&local_44);
      invalidateBuffer(*(QWidgetPrivate **)(*(int *)(*(int *)(this + 4) + 8) + 4),
                       (QRegion *)&local_5c);
      QRegion::~QRegion((QRegion *)&local_5c);
      goto LAB_41894118;
    }
    if ((!bVar1) || (bVar2)) {
      invalidateBuffer_resizeHelper
                ((QWidgetPrivate *)param_1,(QPoint *)&local_6c,(QSize *)&local_74);
      goto LAB_41894118;
    }
    local_44 = local_6c;
    local_3c = local_74 + local_6c + -1;
    local_40 = local_68;
    local_38 = local_70 + local_68 + -1;
    moveRect((QWidgetPrivate *)param_1,(QRect *)&local_44,param_2 - local_6c,param_3 - local_68);
  }
  else {
LAB_41894118:
    if (!bVar1) goto LAB_4189411e;
  }
  iVar4 = QWidget::windowHandle(this);
  if ((iVar4 == 0) || (iVar4 = FUN_418739be(this,0x67), iVar4 != 0)) {
    QWidget::pos();
    QMoveEvent::QMoveEvent((QMoveEvent *)&local_44,(QPoint *)&local_5c,(QPoint *)&local_6c);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_44);
    QMoveEvent::~QMoveEvent((QMoveEvent *)&local_44);
  }
LAB_4189411e:
  if (bVar2) {
    FUN_41876a52((QSize *)&local_5c,&local_54);
    QResizeEvent::QResizeEvent((QResizeEvent *)&local_44,(QSize *)&local_5c,(QSize *)&local_74);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_44);
    iVar4 = QWidget::windowHandle(this);
    if (iVar4 != 0) {
      QWidget::update(this);
    }
    QResizeEvent::~QResizeEvent((QResizeEvent *)&local_44);
  }
  return;
}
