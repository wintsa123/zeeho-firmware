// 功能：实现 getContentsMargins：查询、读取或获取所需数据；调用 QLayout::getContentsMargins、QLayoutPrivate::getMargin，返回处理结果。
// 名称：getContentsMargins
// 地址：0x4187cfa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::getContentsMargins(int*, int*, int*, int*) const */

void __thiscall
QLayout::getContentsMargins(QLayout *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  QLayoutPrivate *pQVar1;

  pQVar1 = *(QLayoutPrivate **)(this + 4);
  QLayoutPrivate::getMargin(pQVar1,param_1,*(undefined4 *)(pQVar1 + 0x44),0x4e);
  QLayoutPrivate::getMargin(pQVar1,param_2,*(undefined4 *)(pQVar1 + 0x48),0x4f);
  QLayoutPrivate::getMargin(pQVar1,param_3,*(undefined4 *)(pQVar1 + 0x4c),0x50);
  QLayoutPrivate::getMargin(pQVar1,param_4,*(undefined4 *)(pQVar1 + 0x50),0x51);
  return;
}
