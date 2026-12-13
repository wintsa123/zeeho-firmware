// 功能：QUrlQuery：设置 QueryItems。
// 名称：setQueryItems
// 地址：0x41569cfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::setQueryItems(QList<QPair<QString, QString> > const&) */

void __thiscall QUrlQuery::setQueryItems(QUrlQuery *this,QList *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  clear();
  if (*(int *)(*(int *)param_1 + 0xc) != *(int *)(*(int *)param_1 + 8)) {
    FUN_41569c00(this);
    iVar1 = *(int *)param_1;
    uVar4 = *(undefined4 *)this;
    iVar3 = *(int *)(iVar1 + 0xc);
    for (piVar2 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (int *)(iVar1 + 0x10 + iVar3 * 4) != piVar2; piVar2 = piVar2 + 1) {
      FUN_4156a340(uVar4,*piVar2,*piVar2 + 4);
    }
  }
  return;
}
