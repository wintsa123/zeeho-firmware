// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::resizeSections，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192f770
// 地址：0x4192f770
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f770(int param_1)

{
  if ((*(int *)(param_1 + 0x2d0) == 0) || (*(int *)(param_1 + 0x29c) != 0)) {
    return;
  }
  QHeaderView::resizeSections(*(QHeaderView **)(param_1 + 4));
  return;
}
