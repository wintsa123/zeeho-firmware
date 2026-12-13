// 功能：QAccessible：更新 Accessibility。
// 名称：updateAccessibility
// 地址：0x41ad61f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::updateAccessibility(QAccessibleEvent*) */

void QAccessible::updateAccessibility(QAccessibleEvent *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = isActive();
  if (iVar1 != 0) {
    if (((*(int *)(param_1 + 4) == 0x116) &&
        (iVar1 = queryAccessibleInterface(*(QObject **)(param_1 + 8)), iVar1 != 0)) &&
       (iVar2 = FUN_41ad6b90(), iVar2 != 0)) {
      piVar3 = (int *)FUN_41ad6b90(iVar1);
      (**(code **)(*piVar3 + 0x54))(piVar3,param_1);
    }
    if (updateHandler != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41ad6236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*updateHandler)(param_1);
      return;
    }
    piVar3 = (int *)FUN_41ad5414();
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41ad6248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 8))(piVar3,param_1);
      return;
    }
  }
  return;
}
