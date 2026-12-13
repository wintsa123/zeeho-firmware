// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：setEnabled
// 地址：0x415afec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::setEnabled(bool) */

void __thiscall QSocketNotifier::setEnabled(QSocketNotifier *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(this + 4);
  if ((-1 < *(int *)(iVar2 + 0x40)) && ((bool)*(char *)(iVar2 + 0x48) != param_1)) {
    *(bool *)(iVar2 + 0x48) = param_1;
    piVar1 = *(int **)(*(int *)(iVar2 + 0x20) + 0x28);
    if (piVar1 != (int *)0x0) {
      if (param_1) {
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x38);
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x3c);
      }
                    /* WARNING: Could not recover jumptable at 0x415afee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar1,this);
      return;
    }
  }
  return;
}
