// 功能：功能未能确认；通过 *piVar1 + 0x40 处的函数指针间接调用。
// 名称：polish
// 地址：0x418a8a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::polish(QPalette&) */

void __thiscall QProxyStyle::polish(QProxyStyle *this,QPalette *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a8aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x40))(piVar1,param_1);
  return;
}
