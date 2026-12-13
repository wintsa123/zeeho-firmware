// 功能：功能未能确认；可见对 QAbstractButton::setChecked 的调用。
// 名称：FUN_418bfec0
// 地址：0x418bfec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bfec0(int param_1)

{
  int *piVar1;
  QAbstractButton *this;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x114) == 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x110) << 0x1c) < 0) &&
       (this = (QAbstractButton *)FUN_418bf9fe(), this != (QAbstractButton *)0x0)) {
      QAbstractButton::setChecked(this,false);
      return;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x114) + 4) + 0x44;
    piVar1 = (int *)FUN_4186e0fe(iVar2);
    FUN_4186e10c(iVar2,piVar3);
    if (((*(char *)(*(int *)(*(int *)(param_1 + 0x114) + 4) + 0x4c) != '\0') &&
        (piVar1 != (int *)0x0)) && (piVar3 != piVar1)) {
                    /* WARNING: Could not recover jumptable at 0x418bff00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xd0))(piVar1);
      return;
    }
  }
  return;
}
