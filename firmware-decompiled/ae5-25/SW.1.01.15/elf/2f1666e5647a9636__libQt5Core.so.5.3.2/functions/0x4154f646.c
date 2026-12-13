// 功能：功能未能确认。
// 名称：floatingPointPrecision
// 地址：0x4154f646
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::floatingPointPrecision() const */

undefined4 __thiscall QDataStream::floatingPointPrecision(QDataStream *this)

{
  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return 1;
  }
  return **(undefined4 **)this;
}
