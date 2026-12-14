// 功能：实现 blockFormat：转换、编码或序列化数据；调用 QTextBlock::blockFormat、QTextFormat::QTextFormat、QTextFormatCollection::format、QTextFormat::toBlockFormat、QTextFormat::~QTextFormat，根据条件分支处理，返回处理结果。
// 名称：blockFormat
// 地址：0x41b262f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::blockFormat() const */

void QTextBlock::blockFormat(void)

{
  int *in_r1;
  QTextFormat aQStack_18 [12];

  if ((*in_r1 == 0) || (in_r1[1] == 0)) {
    QTextFormat::QTextFormat(aQStack_18);
  }
  else {
    QTextFormatCollection::format((int)aQStack_18);
  }
  QTextFormat::toBlockFormat();
  QTextFormat::~QTextFormat(aQStack_18);
  return;
}
