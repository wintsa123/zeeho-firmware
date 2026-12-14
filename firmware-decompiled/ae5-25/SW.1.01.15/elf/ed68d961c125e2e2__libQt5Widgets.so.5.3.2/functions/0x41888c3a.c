// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::QRegion、QWidget::render、qt_widget_private、QWidgetPrivate::drawWidget、QRegion::~QRegion，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41888c3a
// 地址：0x41888c3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41888c3a(int param_1,int param_2)

{
  QWidgetPrivate *this;
  int iVar1;
  undefined4 *puVar2;
  QWidget *pQVar3;
  QRegion aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1c) != param_2)) {
    pQVar3 = *(QWidget **)(param_1 + 0x54);
    local_28 = 0;
    uStack_24 = 0;
    QRegion::QRegion(aQStack_2c);
    QWidget::render(pQVar3,param_2,(QRect *)&local_28,aQStack_2c,3);
  }
  else {
    QRegion::QRegion(aQStack_2c,(QRegion *)(iVar1 + 4));
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x14);
    local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_28 = 0;
    uStack_24 = 0;
    iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    QRegion::operator&=(aQStack_2c,(QRect *)&local_28);
    this = (QWidgetPrivate *)qt_widget_private(*(QWidget **)(param_1 + 0x54));
    iVar1 = *(int *)(this + 0x40);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x44) < '\0')) {
      QRegion::operator&=(aQStack_2c,(QRegion *)(iVar1 + 0x20));
    }
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    QWidgetPrivate::drawWidget
              (this,(QPaintDevice *)*puVar2,aQStack_2c,(QPoint *)(puVar2 + 2),puVar2[4],
               (QPainter *)puVar2[5],(QWidgetBackingStore *)puVar2[6]);
  }
  QRegion::~QRegion(aQStack_2c);
  return;
}
