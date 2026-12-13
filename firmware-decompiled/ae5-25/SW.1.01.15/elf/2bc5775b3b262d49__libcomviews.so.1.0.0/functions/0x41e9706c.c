// 功能：构造 QPointer 对象。
// 名称：QPointer
// 地址：0x41e9706c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPointer<QWidget>::QPointer(QWidget*) */

QPointer<QWidget> * __thiscall QPointer<QWidget>::QPointer(QPointer<QWidget> *this,QWidget *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (QWidget *)0x0) {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  *(undefined4 *)this = uVar1;
  *(QWidget **)(this + 4) = param_1;
  return this;
}
