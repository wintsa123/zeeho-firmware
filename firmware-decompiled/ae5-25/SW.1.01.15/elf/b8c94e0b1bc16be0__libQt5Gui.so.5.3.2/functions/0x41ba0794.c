// 功能：析构 QStroker 对象。
// 名称：~QStroker
// 地址：0x41ba0794
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::~QStroker() */

QStroker * __thiscall QStroker::~QStroker(QStroker *this)

{
  *(undefined ***)this = &PTR__QStroker_41bf2be8;
  QStrokerOps::~QStrokerOps((QStrokerOps *)this);
  return this;
}
