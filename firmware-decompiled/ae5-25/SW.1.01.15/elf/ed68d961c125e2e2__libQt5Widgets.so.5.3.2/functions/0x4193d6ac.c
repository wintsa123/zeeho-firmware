// 功能：实现 rowsRemoved：处理相关业务逻辑；调用 QTreeView::rowsRemoved、FUN_41942d68、FUN_41924a50，返回处理结果，反编译提示：通过 *piVar1 + 0x18 处的函数指针间接调用。
// 名称：rowsRemoved
// 地址：0x4193d6ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::rowsRemoved(QModelIndex const&, int, int) */

void __thiscall QTreeView::rowsRemoved(QTreeView *this,QModelIndex *param_1,int param_2,int param_3)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  FUN_41942d68(piVar1 + 0xb9);
  FUN_41924a50(piVar1,0);
  *(undefined1 *)((int)piVar1 + 0x32d) = 1;
                    /* WARNING: Could not recover jumptable at 0x4193d6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2,param_3);
  return;
}
