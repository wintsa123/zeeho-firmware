// 功能：ComListViewDelegate：设置 IndexPressSlot。
// 名称：setIndexPressSlot
// 地址：0x41ea7030
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::setIndexPressSlot(QModelIndex) */

void ComListViewDelegate::setIndexPressSlot
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  return;
}
