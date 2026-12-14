// 功能：实现 toHtml：处理相关业务逻辑；调用 QTextDocumentFragment::toHtml、FUN_41b2876c、FUN_41b2c218、QTextFormat::~QTextFormat、FUN_41ad6ade，根据条件分支处理，返回处理结果。
// 名称：toHtml
// 地址：0x41b3fbd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::toHtml(QByteArray const&) const */

QByteArray * QTextDocumentFragment::toHtml(QByteArray *param_1)

{
  int *in_r1;
  undefined1 auStack_24 [4];
  QTextFormat aQStack_20 [16];

  if (*in_r1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_41b2876c(auStack_24,*(undefined4 *)(*in_r1 + 4));
    FUN_41b2c218(param_1,auStack_24);
    QTextFormat::~QTextFormat(aQStack_20);
    FUN_41ad6ade(auStack_24);
  }
  return param_1;
}
