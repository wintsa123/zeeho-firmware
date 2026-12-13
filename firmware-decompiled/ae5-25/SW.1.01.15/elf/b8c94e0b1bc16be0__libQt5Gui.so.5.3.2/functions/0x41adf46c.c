// 功能：QGuiApplication：设置 LayoutDirection。
// 名称：setLayoutDirection
// 地址：0x41adf46c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setLayoutDirection(Qt::LayoutDirection) */

void QGuiApplication::setLayoutDirection(int param_1)

{
  if ((DAT_41bfa898 == param_1) || (param_1 == 2)) {
    return;
  }
  DAT_41bfa898 = param_1;
                    /* WARNING: Could not recover jumptable at 0x41adf48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::self + 0x14))();
  return;
}
