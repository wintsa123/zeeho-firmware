// 功能：实现 itemFromIndex：处理相关业务逻辑；调用 QListWidget::itemFromIndex、FUN_4194af5c、FUN_4194aff4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemFromIndex
// 地址：0x41949582
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemFromIndex(QModelIndex const&) const */

undefined4 __thiscall QListWidget::itemFromIndex(QListWidget *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((-1 < *(int *)param_1) && (-1 < *(int *)(param_1 + 4))) {
    if (*(int *)(param_1 + 0xc) == *(int *)(*(int *)(this + 4) + 0x18c)) {
      iVar1 = FUN_4194af5c();
      uVar2 = FUN_4194aff4(iVar1 + 8,*(undefined4 *)param_1);
      return uVar2;
    }
  }
  return 0;
}
