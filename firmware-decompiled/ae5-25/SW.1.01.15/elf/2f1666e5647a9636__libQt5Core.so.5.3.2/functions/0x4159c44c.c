// 功能：QEvent：执行赋值操作。
// 名称：operator=
// 地址：0x4159c44c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::TEMPNAMEPLACEHOLDERVALUE(QEvent const&) */

void __thiscall QEvent::operator=(QEvent *this,QEvent *param_1)

{
  QEvent QVar1;
  QEvent QVar2;

  *(undefined2 *)(this + 8) = *(undefined2 *)(param_1 + 8);
  this[10] = (QEvent)((byte)this[10] & 0xfe | (byte)param_1[10] & 1);
  QVar1 = param_1[10];
  QVar2 = this[10];
  this[10] = (QEvent)((byte)QVar2 & 0xfd | (byte)QVar1 & 2);
  this[10] = (QEvent)((byte)QVar2 & 0xf9 | (byte)QVar1 & 2 | (byte)param_1[10] & 4);
  return;
}
