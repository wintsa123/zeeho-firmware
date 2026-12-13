// 功能：功能未能确认；可见对 QIODevice::write 的调用。
// 名称：operator<<
// 地址：0x4154f97c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(short) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,short param_1)

{
  longlong lVar1;

  if ((*(char **)(this + 4) != (char *)0x0) && (*(int *)(this + 0x14) == 0)) {
    lVar1 = QIODevice::write(*(char **)(this + 4),2);
    if (lVar1 != 2) {
      *(undefined4 *)(this + 0x14) = 3;
    }
  }
  return this;
}
