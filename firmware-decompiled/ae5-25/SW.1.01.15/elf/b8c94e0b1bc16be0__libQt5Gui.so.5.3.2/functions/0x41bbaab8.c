// 功能：实现 flags：处理相关业务逻辑；调用 QStandardItem::flags、QVariant::toInt、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：flags
// 地址：0x41bbaab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::flags() const */

undefined4 __thiscall QStandardItem::flags(QStandardItem *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [8];
  uint local_18;

  (**(code **)(*(int *)this + 8))(aQStack_20,this,0xff);
  if ((local_18 & 0x3fffffff) == 0) {
    uVar1 = 0x2f;
  }
  else {
    uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  }
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
