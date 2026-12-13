// 功能：析构 QStroker 对象。
// 名称：~QStroker
// 地址：0x41ba07b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::~QStroker() */

QStroker * __thiscall QStroker::~QStroker(QStroker *this)

{
  ~QStroker(this);
  operator_delete(this);
  return this;
}
