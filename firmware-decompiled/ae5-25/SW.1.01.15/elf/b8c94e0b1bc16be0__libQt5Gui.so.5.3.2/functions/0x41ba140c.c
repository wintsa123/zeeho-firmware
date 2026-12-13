// 功能：构造 QDashStroker 对象。
// 名称：QDashStroker
// 地址：0x41ba140c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::QDashStroker(QStroker*) */

QDashStroker * __thiscall QDashStroker::QDashStroker(QDashStroker *this,QStroker *param_1)

{
  QStrokerOps::QStrokerOps((QStrokerOps *)this);
  *(QStroker **)(this + 0x38) = param_1;
  *(undefined ***)this = &PTR__QDashStroker_41bf2c04;
  *(undefined4 **)(this + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0x3f800000;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  if (param_1 != (QStroker *)0x0) {
    *(undefined1 **)(this + 0x2c) = &LAB_41ba1916_1;
    *(undefined1 **)(this + 0x30) = &LAB_41ba1a00_1;
    *(undefined **)(this + 0x34) = &DAT_41ba06db;
  }
  return this;
}
