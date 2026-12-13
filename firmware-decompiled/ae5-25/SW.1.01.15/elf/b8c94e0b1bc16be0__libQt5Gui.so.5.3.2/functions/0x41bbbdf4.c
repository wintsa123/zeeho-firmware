// 功能：QStandardItemModel：设置 VerticalHeaderLabels。
// 名称：setVerticalHeaderLabels
// 地址：0x41bbbdf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setVerticalHeaderLabels(QStringList const&) */

void __thiscall
QStandardItemModel::setVerticalHeaderLabels(QStandardItemModel *this,QStringList *param_1)

{
  int iVar1;
  QStandardItem *pQVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(this + 4);
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_28);
  if (iVar1 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)) {
    setRowCount((int)this);
  }
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
      iVar1 = iVar1 + 1) {
    pQVar2 = (QStandardItem *)verticalHeaderItem(this,iVar1);
    if (pQVar2 == (QStandardItem *)0x0) {
      pQVar2 = (QStandardItem *)FUN_41bba97c(*(undefined4 *)(iVar3 + 100));
      setVerticalHeaderItem(this,iVar1,pQVar2);
    }
    FUN_41bbd9d0(pQVar2,*(int *)param_1 + 0x10 + (*(int *)(*(int *)param_1 + 8) + iVar1) * 4);
  }
  return;
}
