// 功能：实现 sort：复制、移动或整理数据；调用 QStandardItemModel::sort，操作全局量 LAB_41ac78d8，读写参数对象字段，返回处理结果。
// 名称：sort
// 地址：0x41bbd000
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::sort(int, Qt::SortOrder) */

void QStandardItemModel::sort(int param_1)

{
  (*(code *)&LAB_41ac78d8)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x60));
  return;
}
