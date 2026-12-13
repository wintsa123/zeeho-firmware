// 功能：析构 DialogConnect 对象。
// 名称：~DialogConnect
// 地址：0x135c4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::~DialogConnect() */

DialogConnect * __thiscall DialogConnect::~DialogConnect(DialogConnect *this)

{
  *(undefined ***)this = &PTR_metaObject_0212c818;
  *(undefined **)(this + 8) = &DAT_0212c95c;
  if (*(void **)(this + 0x74) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x74),1);
  }
  QList<QSharedPointer<OperatorWidget>>::~QList
            ((QList<QSharedPointer<OperatorWidget>> *)(this + 0x98));
  QString::~QString((QString *)(this + 0x70));
  QString::~QString((QString *)(this + 0x6c));
  QString::~QString((QString *)(this + 0x68));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
