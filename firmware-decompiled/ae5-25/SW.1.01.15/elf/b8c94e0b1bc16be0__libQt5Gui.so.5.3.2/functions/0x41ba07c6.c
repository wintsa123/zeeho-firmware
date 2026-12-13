// 功能：析构 QDashStroker 对象。
// 名称：~QDashStroker
// 地址：0x41ba07c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::~QDashStroker() */

QDashStroker * __thiscall QDashStroker::~QDashStroker(QDashStroker *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QDashStroker_41bf2c04;
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(this + 0x3c));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(this + 0x3c),4,4);
  }
  QStrokerOps::~QStrokerOps((QStrokerOps *)this);
  return this;
}
