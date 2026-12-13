// 功能：QStandardItemModel：设置 数据。
// 名称：setData
// 地址：0x41bbc20c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setData(QModelIndex const&, QVariant const&, int) */

int __thiscall
QStandardItemModel::setData
          (QStandardItemModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_41bbd9b6(param_1);
  if ((iVar1 == 0) || (piVar2 = (int *)itemFromIndex((QModelIndex *)this), piVar2 == (int *)0x0)) {
    iVar1 = 0;
  }
  else {
    (**(code **)(*piVar2 + 0xc))(piVar2,param_2,param_3);
  }
  return iVar1;
}
