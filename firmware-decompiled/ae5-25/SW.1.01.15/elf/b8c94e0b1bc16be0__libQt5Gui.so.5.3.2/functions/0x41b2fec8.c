// 功能：功能未能确认；可见对 QTextFormatCollection::format、QTextFormat::toBlockFormat 的调用。
// 名称：FUN_41b2fec8
// 地址：0x41b2fec8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2fec8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QTextFormatCollection::format((int)&uStack_18);
  QTextFormat::toBlockFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
  return param_1;
}
