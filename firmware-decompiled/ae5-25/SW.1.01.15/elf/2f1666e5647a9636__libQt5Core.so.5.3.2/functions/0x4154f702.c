// 功能：功能未能确认；可见对 QIODevice::read、setStatus 的调用。
// 名称：operator>>
// 地址：0x4154f702
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(int&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,int *param_1)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;

  pcVar1 = *(char **)(this + 4);
  *param_1 = 0;
  if (pcVar1 != (char *)0x0) {
    lVar3 = QIODevice::read(pcVar1,4);
    if (lVar3 == 4) {
      if (this[9] == (QDataStream)0x0) {
        uVar2 = *param_1;
        *param_1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18;
      }
    }
    else {
      *param_1 = 0;
      setStatus(this,1);
    }
  }
  return this;
}
