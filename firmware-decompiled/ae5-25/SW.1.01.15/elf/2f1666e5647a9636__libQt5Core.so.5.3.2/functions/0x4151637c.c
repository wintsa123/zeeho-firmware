// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x4151637c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::clone() */

QTimeZonePrivate * __thiscall QTimeZonePrivate::clone(QTimeZonePrivate *this)

{
  QTimeZonePrivate *this_00;

  this_00 = operator_new(0xc);
  QTimeZonePrivate(this_00,this);
  return this_00;
}
