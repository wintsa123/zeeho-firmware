// 功能：实现 maxWidth：处理相关业务逻辑；调用 QFontMetricsF::maxWidth、QFontPrivate::engineForScript，返回处理结果。
// 名称：maxWidth
// 地址：0x41b12d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::maxWidth() const */

void __thiscall QFontMetricsF::maxWidth(QFontMetricsF *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
                    /* WARNING: Could not recover jumptable at 0x41b12d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x94))();
  return;
}
