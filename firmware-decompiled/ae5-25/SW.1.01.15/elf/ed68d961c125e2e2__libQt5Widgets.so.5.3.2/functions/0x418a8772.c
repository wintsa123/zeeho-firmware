// 功能：QProxyStyle：绘制 Control。
// 名称：drawControl
// 地址：0x418a8772
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::drawControl(QStyle::ControlElement, QStyleOption const*, QPainter*, QWidget const*)
   const */

void QProxyStyle::drawControl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a87a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))(piVar1,param_2,param_3,param_4);
  return;
}
