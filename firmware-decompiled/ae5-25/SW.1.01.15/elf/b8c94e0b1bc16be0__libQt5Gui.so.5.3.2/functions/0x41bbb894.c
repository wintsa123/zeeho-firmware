// 功能：功能未能确认；可见对 rowCount 的调用。
// 名称：insertRows
// 地址：0x41bbb894
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertRows(int, int) */

void __thiscall QStandardItem::insertRows(QStandardItem *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QStandardItem *pQVar3;
  undefined4 *local_1c;

  uVar2 = *(undefined4 *)(this + 4);
  pQVar3 = this;
  local_1c = (undefined4 *)param_1;
  iVar1 = rowCount(this);
  if (iVar1 < param_1) {
    iVar1 = rowCount(this);
    param_2 = param_2 + (param_1 - iVar1);
    param_1 = rowCount(this);
  }
  local_1c = &QListData::shared_null;
  FUN_41bbb756(uVar2,param_1,param_2,&local_1c,pQVar3);
  FUN_41bbda8e(&local_1c);
  return;
}
