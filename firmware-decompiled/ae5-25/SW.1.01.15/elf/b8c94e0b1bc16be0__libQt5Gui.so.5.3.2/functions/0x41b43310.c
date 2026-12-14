// 功能：实现 rowSpan：处理相关业务逻辑；调用 QTextTableCell::rowSpan、FUN_41b44cb8、QTextFormat::~QTextFormat，返回处理结果。
// 名称：rowSpan
// 地址：0x41b43310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::rowSpan() const */

undefined4 QTextTableCell::rowSpan(void)

{
  undefined4 uVar1;
  QTextFormat aQStack_18 [12];

  format();
  uVar1 = FUN_41b44cb8(aQStack_18);
  QTextFormat::~QTextFormat(aQStack_18);
  return uVar1;
}
