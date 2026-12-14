// 功能：实现 charFormat：转换、编码或序列化数据；调用 QTextFragment::charFormat、QTextCharFormat::QTextCharFormat、FUN_41b1d890，根据条件分支处理，返回处理结果。
// 名称：charFormat
// 地址：0x41b26590
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::charFormat() const */

void QTextFragment::charFormat(void)

{
  QTextCharFormat *in_r0;
  int *in_r1;

  if ((*in_r1 == 0) || (in_r1[1] == 0)) {
    QTextCharFormat::QTextCharFormat(in_r0);
  }
  else {
    FUN_41b1d890();
  }
  return;
}
