// 功能：功能未能确认；可见对 QByteArray::clear、QCryptographicHash::reset 的调用。
// 名称：reset
// 地址：0x415052da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::reset() */

void __thiscall QMessageAuthenticationCode::reset(QMessageAuthenticationCode *this)

{
  QByteArray::clear((QByteArray *)(*(int *)this + 4));
  QCryptographicHash::reset((QCryptographicHash *)(*(int *)this + 8));
  *(undefined1 *)(*(int *)this + 0x10) = 0;
  return;
}
