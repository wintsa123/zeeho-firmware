// 功能：通过过程链接表转发对 QItemSelectionModel::selectionChanged 的调用。
// 名称：selectionChanged
// 地址：0x414cd218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelectionModel::selectionChanged
          (QItemSelectionModel *this,QItemSelection *param_1,QItemSelection *param_2)

{
  selectionChanged(this,param_1,param_2);
  return;
}
