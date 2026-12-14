// 功能：实现 lineAt：处理相关业务逻辑；调用 QTextLayout::lineAt、lineCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lineAt
// 地址：0x41b1ed4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::lineAt(int) const */

int QTextLayout::lineAt(int param_1)

{
  int iVar1;
  QTextLayout *in_r1;
  int in_r2;
  undefined4 uVar2;

  iVar1 = lineCount(in_r1);
  if (in_r2 < iVar1) {
    *(int *)param_1 = in_r2;
    uVar2 = *(undefined4 *)in_r1;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)param_1 = 0;
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}
