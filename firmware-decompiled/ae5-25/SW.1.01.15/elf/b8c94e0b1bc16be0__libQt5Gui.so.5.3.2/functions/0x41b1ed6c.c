// 功能：实现 lineForTextPosition：处理相关业务逻辑；调用 QTextLayout::lineForTextPosition、QTextEngine::lineNumberForTextPosition、lineAt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lineForTextPosition
// 地址：0x41b1ed6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::lineForTextPosition(int) const */

int QTextLayout::lineForTextPosition(int param_1)

{
  int iVar1;
  undefined4 *in_r1;
  int in_r2;

  iVar1 = QTextEngine::lineNumberForTextPosition((QTextEngine *)*in_r1,in_r2);
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    lineAt(param_1);
  }
  return param_1;
}
