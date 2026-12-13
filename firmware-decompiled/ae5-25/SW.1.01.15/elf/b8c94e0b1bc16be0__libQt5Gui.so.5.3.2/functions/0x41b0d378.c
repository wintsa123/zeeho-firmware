// 功能：功能未能确认；通过 *piVar1 + 0x90 处的函数指针间接调用。
// 名称：underlinePosition
// 地址：0x41b0d378
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::underlinePosition() const */

void __thiscall QFontEngineMulti::underlinePosition(QFontEngineMulti *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b0f908(this,0);
                    /* WARNING: Could not recover jumptable at 0x41b0d38a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x90))();
  return;
}
