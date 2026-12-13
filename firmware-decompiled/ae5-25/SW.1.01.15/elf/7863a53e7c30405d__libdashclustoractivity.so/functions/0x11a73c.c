// 功能：构造 FirstBaseWidget 对象。
// 名称：FirstBaseWidget
// 地址：0x11a73c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::FirstBaseWidget(QWidget*) */

FirstBaseWidget * __thiscall
FirstBaseWidget::FirstBaseWidget(FirstBaseWidget *this,QWidget *param_1)

{
  QWidget *local_14;

  local_14 = param_1;
  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212b354;
  *(undefined ***)this = &PTR_metaObject_0212b210;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  QString::QString((QString *)(this + 0x88),":/res/motoPic/motoinfo.png");
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  local_14 = (QWidget *)&QListData::shared_null;
  QList<configListItem>::~QList((QList<configListItem> *)&local_14);
  return this;
}
