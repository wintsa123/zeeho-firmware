// 功能：QGridLayout：添加 Item。
// 名称：addItem
// 地址：0x4187c372
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::addItem(QLayoutItem*) */

void QGridLayout::addItem(QLayoutItem *param_1)

{
  undefined4 in_r1;

  addItem((QGridLayout *)param_1,in_r1,*(undefined4 *)(*(int *)(param_1 + 4) + 0xa4),
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xa8),1,1,0);
  return;
}
