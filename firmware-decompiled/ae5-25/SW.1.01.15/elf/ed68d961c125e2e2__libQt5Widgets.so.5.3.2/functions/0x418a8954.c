// 功能：功能未能确认；通过 *piVar1 + 0x68 处的函数指针间接调用。
// 名称：hitTestComplexControl
// 地址：0x418a8954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::hitTestComplexControl(QStyle::ComplexControl, QStyleOptionComplex const*, QPoint
   const&, QWidget const*) const */

void QProxyStyle::hitTestComplexControl
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a8986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x68))(piVar1,param_2,param_3,param_4);
  return;
}
