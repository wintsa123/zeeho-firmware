// 功能：实现 toHtml：处理相关业务逻辑；调用 QTextDocument::toHtml、FUN_41b2876c、FUN_41b2c218、QTextFormat::~QTextFormat、FUN_41ad6ade，返回处理结果。
// 名称：toHtml
// 地址：0x41b2c5f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::toHtml(QByteArray const&) const */

QByteArray * QTextDocument::toHtml(QByteArray *param_1)

{
  undefined1 auStack_24 [4];
  QTextFormat aQStack_20 [16];

  FUN_41b2876c(auStack_24);
  FUN_41b2c218(param_1,auStack_24);
  QTextFormat::~QTextFormat(aQStack_20);
  FUN_41ad6ade(auStack_24);
  return param_1;
}
