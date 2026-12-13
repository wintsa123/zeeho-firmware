// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：minLeftBearing
// 地址：0x41b12ce4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::minLeftBearing() const */

void __thiscall QFontMetricsF::minLeftBearing(QFontMetricsF *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
                    /* WARNING: Could not recover jumptable at 0x41b12cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x98))();
  return;
}
