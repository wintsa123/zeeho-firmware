// 功能：功能未能确认；可见对 QTextFormat::hasProperty、QTextFormat::boolProperty 的调用。
// 名称：fontUnderline
// 地址：0x41b230a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::fontUnderline() const */

uint __thiscall QTextCharFormat::fontUnderline(QTextCharFormat *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = QTextFormat::hasProperty((int)this);
  if (iVar2 == 0) {
    uVar1 = QTextFormat::boolProperty((QTextFormat *)this,0x2005);
    return uVar1;
  }
  iVar2 = QTextFormat::intProperty((QTextFormat *)this,0x2023);
  return (uint)(iVar2 == 1);
}
