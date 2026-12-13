// 功能：QAbstractLayoutStyleInfo：检查是否具有 Changed。
// 名称：hasChanged
// 地址：0x41bb5fce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractLayoutStyleInfo::hasChanged() const */

bool __thiscall QAbstractLayoutStyleInfo::hasChanged(QAbstractLayoutStyleInfo *this)

{
  int iVar1;
  char cVar2;

  if (((byte)this[4] & 6) == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x14))();
    if (iVar1 == 0) {
      cVar2 = '\x02';
    }
    else {
      cVar2 = '\x01';
    }
    this[4] = (QAbstractLayoutStyleInfo)((byte)this[4] & 0xf9 | cVar2 << 1);
  }
  return ((byte)this[4] & 6) == 2;
}
