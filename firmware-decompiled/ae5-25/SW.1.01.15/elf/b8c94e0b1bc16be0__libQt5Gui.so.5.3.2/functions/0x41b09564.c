// 功能：实现 alterCharForCapitalization：处理相关业务逻辑；调用 QFontPrivate::alterCharForCapitalization、QChar::toLower、QChar::toUpper，根据条件分支处理，返回处理结果。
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
