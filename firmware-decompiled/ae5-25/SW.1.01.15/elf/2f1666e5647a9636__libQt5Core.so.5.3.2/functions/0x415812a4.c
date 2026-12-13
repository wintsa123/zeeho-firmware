// 功能：通过表中偏移 0x9c 处的函数指针转发调用。
// 名称：sort
// 地址：0x415812a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::sort(int, Qt::SortOrder) */

void QAbstractProxyModel::sort(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x415812ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x58) + 0x9c))();
  return;
}
