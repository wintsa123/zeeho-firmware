// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextDocument::undoAvailable，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2d83c
// 地址：0x41b2d83c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d83c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x40) != param_2) {
    QTextDocument::undoAvailable(SUB41(*(undefined4 *)(param_1 + 4),0));
    *(char *)(param_1 + 0x40) = (char)param_2;
  }
  return;
}
