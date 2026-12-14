// 功能：实现 lower：处理相关业务逻辑；调用 QWidget::lower、FUN_4188ac06、FUN_4188ac50、FUN_4188ad38、FUN_418739be，根据条件分支处理，返回处理结果。
// 名称：lower
// 地址：0x41886054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::lower() */

void __thiscall QWidget::lower(QWidget *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QWidget *local_2c [4];

  iVar3 = *(int *)(this + 4);
  if ((*(uint *)(*(int *)(this + 0x14) + 8) & 1) == 0) {
    iVar4 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar4 + 4) + 0xc;
    iVar1 = FUN_4188ac06(iVar2);
    if (iVar1 < 2) {
      return;
    }
    local_2c[0] = this;
    iVar1 = FUN_4188ac50(iVar2,local_2c,0);
    if (iVar1 != 0) {
      FUN_4188ad38(iVar2,iVar1,0);
    }
    iVar2 = FUN_418739be(this,0x3c);
    if ((iVar2 == 0) && (iVar2 = FUN_418739be(iVar4,0x3c), iVar2 != 0)) {
      create(this,0,true,true);
    }
    else if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = FUN_418739be(this,0x3c);
  if (iVar1 != 0) {
    QWidgetPrivate::lower_sys();
  }
  iVar3 = *(int *)(iVar3 + 0x40);
  if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x45) << 0x1f) < 0)) {
    QWindowContainer::parentWasLowered(this);
  }
  QEvent::QEvent((QEvent *)local_2c,0x7e);
  QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_2c);
  QEvent::~QEvent((QEvent *)local_2c);
  return;
}
