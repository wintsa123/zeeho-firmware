// 功能：QGraphicsLayoutItem：设置 SizePolicy。
// 名称：setSizePolicy
// 地址：0x419637d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setSizePolicy(QSizePolicy::Policy, QSizePolicy::Policy,
   QSizePolicy::ControlType) */

void __thiscall
QGraphicsLayoutItem::setSizePolicy
          (QGraphicsLayoutItem *this,byte param_2,int param_3,undefined4 param_4)

{
  int local_14;
  int iStack_10;

  local_14 = (uint)(byte)(param_2 & 0xf | (byte)(param_3 << 4)) << 0x10;
  iStack_10 = param_3;
  QSizePolicy::setControlType((QSizePolicy *)&local_14,param_4,param_3,param_4,this);
  setSizePolicy(this,(QSizePolicy *)&local_14);
  return;
}
