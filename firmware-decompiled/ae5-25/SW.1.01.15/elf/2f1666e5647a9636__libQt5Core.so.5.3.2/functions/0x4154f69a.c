// 功能：功能未能确认；可见对 QIODevice::getChar、setStatus 的调用。
// 名称：operator>>
// 地址：0x4154f69a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(signed char&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,signed *param_1)

{
  int iVar1;
  signed local_11;

  *param_1 = (signed)0x0;
  if (*(char **)(this + 4) != (char *)0x0) {
    iVar1 = QIODevice::getChar(*(char **)(this + 4));
    if (iVar1 == 0) {
      setStatus(this,1);
    }
    else {
      local_11 = SUB41((uint)param_1 >> 0x18,0);
      *param_1 = local_11;
    }
  }
  return this;
}
