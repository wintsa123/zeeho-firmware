// 功能：实现 insertRow：设置、写入或发送数据；调用 QStandardItem::insertRow、columnCount、setColumnCount、FUN_41bbb756，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertRow
// 地址：0x41bbc2f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertRow(int, QList<QStandardItem*> const&) */

void __thiscall QStandardItem::insertRow(QStandardItem *this,int param_1,QList *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 < 0) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = columnCount(this);
  iVar2 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (iVar1 < iVar2) {
    setColumnCount(this,iVar2);
  }
  FUN_41bbb756(uVar3,param_1,1,param_2);
  return;
}
