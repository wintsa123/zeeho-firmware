// 功能：QTimer：设置 SingleShot。
// 名称：setSingleShot
// 地址：0x15824
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTimer::setSingleShot(bool) */

void __thiscall QTimer::setSingleShot(QTimer *this,bool param_1)

{
  this[0x14] = (QTimer)((byte)this[0x14] & 0xfe | param_1);
  return;
}
