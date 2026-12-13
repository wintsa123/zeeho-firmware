// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：rawName
// 地址：0x41b53496
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::rawName() const */

QFont * __thiscall QFont::rawName(QFont *this)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper("unknown",7);
  *(undefined4 *)this = uVar1;
  return this;
}
