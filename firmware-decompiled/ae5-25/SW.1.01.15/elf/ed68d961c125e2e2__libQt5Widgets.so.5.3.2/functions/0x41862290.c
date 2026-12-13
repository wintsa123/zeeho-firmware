// 功能：通过过程链接表转发对 QTreeViewPrivate::widthHintForIndex 的调用。
// 名称：widthHintForIndex
// 地址：0x41862290
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTreeViewPrivate::widthHintForIndex
          (QTreeViewPrivate *this,QModelIndex *param_1,int param_2,QStyleOptionViewItem *param_3,
          int param_4)

{
  widthHintForIndex(this,param_1,param_2,param_3,param_4);
  return;
}
