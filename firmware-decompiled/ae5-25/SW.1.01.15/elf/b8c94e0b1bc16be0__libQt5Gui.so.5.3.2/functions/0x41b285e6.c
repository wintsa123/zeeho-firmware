// 功能：QTextDocument：设置 TextWidth。
// 名称：setTextWidth
// 地址：0x41b285e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setTextWidth(float) */

void QTextDocument::setTextWidth(float param_1)

{
  QTextDocument *in_r0;
  float local_10 [3];

  local_10[1] = -1.0;
  local_10[0] = param_1;
  setPageSize(in_r0,(QSizeF *)local_10);
  return;
}
