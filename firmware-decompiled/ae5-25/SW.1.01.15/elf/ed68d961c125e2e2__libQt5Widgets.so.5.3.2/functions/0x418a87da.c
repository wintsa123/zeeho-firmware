// 功能：QProxyStyle：绘制 ItemText。
// 名称：drawItemText
// 地址：0x418a87da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::drawItemText(QPainter*, QRect const&, int, QPalette const&, bool, QString const&,
   QPalette::ColorRole) const */

void QProxyStyle::drawItemText(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a881a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4c))(piVar1,param_2,param_3,param_4);
  return;
}
