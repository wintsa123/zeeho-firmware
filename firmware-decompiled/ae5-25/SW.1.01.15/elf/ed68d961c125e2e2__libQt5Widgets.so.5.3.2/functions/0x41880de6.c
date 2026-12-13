// 功能：QWidget：设置 Hidden。
// 名称：setHidden
// 地址：0x41880de6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setHidden(bool) */

void __thiscall QWidget::setHidden(QWidget *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41880dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,!param_1);
  return;
}
