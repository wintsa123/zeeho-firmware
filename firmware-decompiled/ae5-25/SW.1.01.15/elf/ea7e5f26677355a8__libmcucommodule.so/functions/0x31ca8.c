// 功能：DialogControl：检查 MAITIANDialog。
// 名称：checkMAITIANDialog
// 地址：0x31ca8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::checkMAITIANDialog(int) */

undefined4 __thiscall DialogControl::checkMAITIANDialog(DialogControl *this,int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0x24) {
    if (*(int *)(this + 0x18) == 0x25) {
      return 1;
    }
    for (iVar2 = 0; iVar2 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
        iVar2 = iVar2 + 1) {
      iVar1 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(this + 8),iVar2);
      if (*(int *)(iVar1 + 0xc) == 0x25) {
        return 1;
      }
    }
  }
  else if (param_1 == 0x25) {
    if (*(int *)(this + 0x18) == 0x24) {
      *(undefined4 *)(this + 0x18) = 0xffffffff;
    }
    else {
      for (iVar2 = 0; iVar2 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
          iVar2 = iVar2 + 1) {
        iVar1 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(this + 8),iVar2);
        if (*(int *)(iVar1 + 0xc) == 0x24) {
          QList<DIALOG_INFO>::removeAt((QList<DIALOG_INFO> *)(this + 8),iVar2);
          return 0;
        }
      }
    }
  }
  return 0;
}
