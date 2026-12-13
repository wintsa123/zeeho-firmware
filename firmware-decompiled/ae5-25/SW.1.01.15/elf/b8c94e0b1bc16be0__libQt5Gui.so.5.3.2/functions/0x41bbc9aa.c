// 功能：QStandardItem：执行赋值操作。
// 名称：operator=
// 地址：0x41bbc9aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::TEMPNAMEPLACEHOLDERVALUE(QStandardItem const&) */

QStandardItem * __thiscall QStandardItem::operator=(QStandardItem *this,QStandardItem *param_1)

{
  int iVar1;
  QStandardItem *pQVar2;
  int iVar3;
  QStandardItem *local_14;

  iVar3 = *(int *)(this + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  if (iVar1 != *(int *)(iVar3 + 0xc)) {
    local_14 = param_1;
    FUN_41bbe5f0(&local_14,*(int *)(param_1 + 4) + 0xc,iVar1,*(int *)(iVar3 + 0xc),this);
    pQVar2 = *(QStandardItem **)(iVar3 + 0xc);
    *(QStandardItem **)(iVar3 + 0xc) = local_14;
    local_14 = pQVar2;
    FUN_41bbdaa4(&local_14);
  }
  return this;
}
