// 功能：QTextOption：设置 Tabs。
// 名称：setTabs
// 地址：0x41b27b82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::setTabs(QList<QTextOption::Tab> const&) */

void __thiscall QTextOption::setTabs(QTextOption *this,QList *param_1)

{
  undefined4 *puVar1;
  QList *pQVar2;
  int *piVar3;
  QTextOption *pQVar4;
  QList *local_14;

  pQVar4 = this;
  local_14 = param_1;
  if (*(int *)(this + 0x10) == 0) {
    puVar1 = operator_new(4);
    *(undefined4 **)(this + 0x10) = puVar1;
    *puVar1 = &QListData::shared_null;
  }
  piVar3 = *(int **)(this + 0x10);
  if (*piVar3 != *(int *)param_1) {
    FUN_41b1daf2(&local_14,param_1,*piVar3,*(int *)param_1,pQVar4);
    pQVar2 = (QList *)*piVar3;
    *piVar3 = (int)local_14;
    local_14 = pQVar2;
    FUN_41b1da44(&local_14);
  }
  return;
}
