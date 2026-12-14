// 功能：实现 format：转换、编码或序列化数据；调用 QSyntaxHighlighter::format、QTextCharFormat::QTextCharFormat、QTextFormat::QTextFormat，根据条件分支处理，返回处理结果。
// 名称：format
// 地址：0x41b45c44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::format(int) const */

int QSyntaxHighlighter::format(int param_1)

{
  int in_r1;
  int iVar1;
  int in_r2;

  if ((in_r2 < 0) || (iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x48), *(int *)(iVar1 + 4) <= in_r2)) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)param_1);
  }
  else {
    QTextFormat::QTextFormat
              ((QTextFormat *)param_1,(QTextFormat *)(iVar1 + *(int *)(iVar1 + 0xc) + in_r2 * 8));
  }
  return param_1;
}
