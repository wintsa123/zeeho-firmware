// 功能：功能未能确认；可见对 QTextDocument::documentLayout 的调用。
// 名称：hitTest
// 地址：0x41908d6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::hitTest(QPointF const&, Qt::HitTestAccuracy) const */

void __thiscall
QWidgetTextControl::hitTest(undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)QTextDocument::documentLayout();
                    /* WARNING: Could not recover jumptable at 0x41908d86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))(piVar1,param_1,param_3);
  return;
}
