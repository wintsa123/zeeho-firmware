// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// 名称：format
// 地址：0x41b23192
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::format(int) const */

int QTextFormatCollection::format(int param_1)

{
  int *in_r1;
  int iVar1;
  int in_r2;

  if ((in_r2 < 0) || (iVar1 = *in_r1, *(int *)(iVar1 + 4) <= in_r2)) {
    QTextFormat::QTextFormat((QTextFormat *)param_1);
  }
  else {
    QTextFormat::QTextFormat
              ((QTextFormat *)param_1,(QTextFormat *)(iVar1 + *(int *)(iVar1 + 0xc) + in_r2 * 8));
  }
  return param_1;
}
