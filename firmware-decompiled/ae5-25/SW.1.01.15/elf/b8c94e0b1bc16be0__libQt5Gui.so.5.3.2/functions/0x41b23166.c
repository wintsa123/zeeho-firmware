// 功能：功能未能确认。
// 名称：objectFormatIndex
// 地址：0x41b23166
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::objectFormatIndex(int) const */

int __thiscall QTextFormatCollection::objectFormatIndex(QTextFormatCollection *this,int param_1)

{
  if (param_1 != -1) {
    param_1 = *(int *)(*(int *)(this + 4) + param_1 * 4 + *(int *)(*(int *)(this + 4) + 0xc));
  }
  return param_1;
}
