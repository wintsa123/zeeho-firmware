// 功能：QByteArray：清除内容。
// 名称：clear
// 地址：0x414e331e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::clear() */

void __thiscall QByteArray::clear(QByteArray *this)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)this);
  if (iVar1 == 0) {
    FUN_414e5180(*(undefined4 *)this);
  }
  *(undefined1 **)this = QArrayData::shared_null;
  return;
}
