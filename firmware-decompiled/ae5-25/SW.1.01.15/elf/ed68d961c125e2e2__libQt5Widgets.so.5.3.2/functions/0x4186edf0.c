// 功能：实现 widgetAt：处理相关业务逻辑；调用 QApplication::widgetAt、topLevelAt、FUN_418739be、QWidget::mapFromGlobal、QWidget::childAt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：widgetAt
// 地址：0x4186edf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::widgetAt(QPoint const&) */

QWidget * QApplication::widgetAt(QPoint *param_1)

{
  QWidget *this;
  int iVar1;
  QWidget *pQVar2;
  QWidget *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QRegion aQStack_50 [4];
  QRegion aQStack_4c [4];
  QRegion aQStack_48 [4];
  QRegion aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int iStack_2c;

  this = (QWidget *)topLevelAt(param_1);
  pQVar2 = this;
  if (this != (QWidget *)0x0) {
    iVar1 = FUN_418739be(this,0x33);
    if (iVar1 == 0) {
      QWidget::mapFromGlobal((QPoint *)&local_38);
      pQVar3 = (QWidget *)QWidget::childAt(this,(QPoint *)&local_38);
      if (pQVar3 != (QWidget *)0x0) {
        return pQVar3;
      }
    }
    iVar1 = FUN_418739be(this,0x33);
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)param_1;
      uVar5 = *(undefined4 *)(param_1 + 4);
      QWidget::mask();
      local_38 = uVar4;
      local_34 = uVar5;
      QWidget::mapFromGlobal((QPoint *)&local_40);
      iVar1 = QRegion::isEmpty();
      if (iVar1 == 0) {
        QRegion::QRegion(aQStack_48,aQStack_50);
      }
      else {
        iVar1 = *(int *)(this + 0x14);
        local_30 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        iStack_2c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
        local_38 = 0;
        local_34 = 0;
        QRegion::QRegion(aQStack_48,(QPoint *)&local_38);
      }
      QRegion::QRegion(aQStack_44,local_40,uStack_3c,1,1,0);
      QRegion::operator-(aQStack_4c,aQStack_48);
      QRegion::~QRegion(aQStack_44);
      QRegion::~QRegion(aQStack_48);
      QWidget::setMask(this,aQStack_4c);
      pQVar2 = (QWidget *)topLevelAt(param_1);
      if (this == pQVar2) {
        pQVar2 = (QWidget *)0x0;
      }
      else {
        local_38 = uVar4;
        local_34 = uVar5;
        pQVar2 = (QWidget *)widgetAt((QPoint *)&local_38);
      }
      iVar1 = QRegion::isEmpty();
      if (iVar1 == 0) {
        QWidget::setMask(this,aQStack_50);
      }
      else {
        QWidget::clearMask();
      }
      QRegion::~QRegion(aQStack_4c);
      QRegion::~QRegion(aQStack_50);
    }
  }
  return pQVar2;
}
