// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：operator*
// 地址：0x415b33a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE() const */

const_iterator * __thiscall QSequentialIterable::const_iterator::operator*(const_iterator *this)

{
  int in_r1;
  int local_1c;
  QVariant *local_18;
  uint uStack_14;

  (**(code **)(in_r1 + 0x28))
            (&local_1c,in_r1 + 4,*(undefined4 *)(in_r1 + 8),*(undefined4 *)(in_r1 + 0xc));
  if (local_1c == 0x29) {
    ::QVariant::QVariant((QVariant *)this,local_18);
  }
  else {
    ::QVariant::QVariant((QVariant *)this,local_1c,local_18,uStack_14);
  }
  return this;
}
