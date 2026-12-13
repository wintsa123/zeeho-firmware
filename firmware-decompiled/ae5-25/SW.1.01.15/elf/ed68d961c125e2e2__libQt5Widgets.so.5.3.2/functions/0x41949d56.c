// 功能：QListWidgetItem：执行赋值操作。
// 名称：operator=
// 地址：0x41949d56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::TEMPNAMEPLACEHOLDERVALUE(QListWidgetItem const&) */

QListWidgetItem * __thiscall
QListWidgetItem::operator=(QListWidgetItem *this,QListWidgetItem *param_1)

{
  int iVar1;
  QListWidgetItem *pQVar2;
  int iVar3;
  QListWidgetItem *local_1c [2];

  iVar3 = *(int *)(this + 0x10);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar1 != *(int *)(iVar3 + 4)) {
    local_1c[0] = param_1;
    FUN_4194b50c(local_1c,*(int *)(param_1 + 0x10) + 4,iVar1,*(int *)(iVar3 + 4),this);
    pQVar2 = *(QListWidgetItem **)(iVar3 + 4);
    *(QListWidgetItem **)(iVar3 + 4) = local_1c[0];
    local_1c[0] = pQVar2;
    FUN_4194af7c(local_1c);
  }
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return this;
}
