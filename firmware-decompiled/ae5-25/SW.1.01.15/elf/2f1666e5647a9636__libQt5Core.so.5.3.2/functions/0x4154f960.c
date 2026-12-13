// 功能：功能未能确认；可见对 QIODevice::putChar 的调用。
// 名称：operator<<
// 地址：0x4154f960
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(signed char) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this)

{
  int iVar1;

  if (((*(int *)(this + 4) != 0) && (*(int *)(this + 0x14) == 0)) &&
     (iVar1 = QIODevice::putChar((char)*(int *)(this + 4)), iVar1 == 0)) {
    *(undefined4 *)(this + 0x14) = 3;
  }
  return this;
}
