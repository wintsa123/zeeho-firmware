// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QMessageAuthenticationCode::reset、QByteArray::clear、QCryptographicHash::reset，返回处理结果。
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
