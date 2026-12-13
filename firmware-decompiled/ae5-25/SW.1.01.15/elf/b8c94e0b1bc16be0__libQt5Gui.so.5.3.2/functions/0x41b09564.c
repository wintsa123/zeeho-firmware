// 功能：功能未能确认；可见对 QChar::toLower、QChar::toUpper 的调用。
// 名称：alterCharForCapitalization
// 地址：0x41b09564
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::alterCharForCapitalization(QChar&) const */

void __thiscall QFontPrivate::alterCharForCapitalization(QFontPrivate *this,QChar *param_1)

{
  undefined2 uVar1;

  if ((byte)this[0x38] >> 5 == 2) {
    uVar1 = QChar::toLower((uint)*(ushort *)param_1);
  }
  else {
    if (((byte)this[0x38] >> 5 & 5) != 1) {
      return;
    }
    uVar1 = QChar::toUpper((uint)*(ushort *)param_1);
  }
  *(undefined2 *)param_1 = uVar1;
  return;
}
