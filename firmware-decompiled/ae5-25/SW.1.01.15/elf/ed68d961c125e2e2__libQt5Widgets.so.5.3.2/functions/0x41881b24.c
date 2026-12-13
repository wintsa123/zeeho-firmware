// 功能：QWidget：设置 BackingStore。
// 名称：setBackingStore
// 地址：0x41881b24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setBackingStore(QBackingStore*) */

void __thiscall QWidget::setBackingStore(QWidget *this,QBackingStore *param_1)

{
  int iVar1;
  QBackingStore *this_00;
  QBackingStore *this_01;
  QWidgetPrivate *this_02;

  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    this_02 = *(QWidgetPrivate **)(this + 4);
    iVar1 = QWidgetPrivate::topData(this_02);
    this_01 = *(QBackingStore **)(iVar1 + 0xc);
    if (this_01 != param_1) {
      if (this_01 != (QBackingStore *)0x0) {
        QBackingStore::~QBackingStore(this_01);
        operator_delete(this_01);
      }
      *(QBackingStore **)(iVar1 + 0xc) = param_1;
      iVar1 = QWidgetPrivate::maybeBackingStore(this_02);
      if ((iVar1 != 0) && (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0)) {
        this_00 = *(QBackingStore **)(iVar1 + 0x20);
        if ((this_01 != this_00) && ((this_00 != param_1 && (this_00 != (QBackingStore *)0x0)))) {
          QBackingStore::~QBackingStore(this_00);
          operator_delete(this_00);
        }
        *(QBackingStore **)(iVar1 + 0x20) = param_1;
      }
    }
  }
  return;
}
