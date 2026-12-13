// 功能：QComboBox：隐藏 Event。
// 名称：hideEvent
// 地址：0x418c8ed0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::hideEvent(QHideEvent*) */

void QComboBox::hideEvent(QHideEvent *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x418c8ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xcc))();
  return;
}
