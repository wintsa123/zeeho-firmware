// 功能：功能未能确认；可见对 DialogControl::showDialog、append 的调用。
// 名称：reassignDialog
// 地址：0x40598
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::reassignDialog(DIALOG_INFO&) */

void __thiscall Rule1::reassignDialog(Rule1 *this,DIALOG_INFO *param_1)

{
  DIALOG_INFO *this_00;
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(this + 8);
    if (*(int *)(*(int *)(iVar1 + 8) + 0xc) - *(int *)(*(int *)(iVar1 + 8) + 8) <= iVar2) {
      if (*(int *)(iVar1 + 0x18) == *(int *)(param_1 + 0xc)) {
        DIALOG_INFO::operator=((DIALOG_INFO *)(iVar1 + 0xc),param_1);
        DialogControl::showDialog(*(DialogControl **)(this + 8));
        return;
      }
      QList<DIALOG_INFO>::append((QList<DIALOG_INFO> *)(iVar1 + 8),param_1);
      return;
    }
    iVar1 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(iVar1 + 8),iVar2);
    if (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0xc)) break;
    iVar2 = iVar2 + 1;
  }
  this_00 = (DIALOG_INFO *)
            QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar2);
  DIALOG_INFO::operator=(this_00,param_1);
  return;
}
