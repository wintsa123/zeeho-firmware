// 功能：功能未能确认；函数体调用了 FUN_418d4748。
// 名称：standardButton
// 地址：0x418d39e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::standardButton(QAbstractButton*) const */

undefined4 __thiscall
QDialogButtonBox::standardButton(QDialogButtonBox *this,QAbstractButton *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QAbstractButton *local_c;

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x124) + 0xc);
  if (iVar2 != 0) {
    local_c = param_1;
    piVar1 = (int *)FUN_418d4748(iVar3 + 0x124,&local_c,0,iVar2,this);
    if (*piVar1 != *(int *)(iVar3 + 0x124)) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
