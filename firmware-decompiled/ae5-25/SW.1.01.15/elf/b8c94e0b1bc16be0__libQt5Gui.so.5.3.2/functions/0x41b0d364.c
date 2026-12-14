// 功能：实现 lineThickness：处理相关业务逻辑；调用 QFontEngineMulti::lineThickness、FUN_41b0f908，返回处理结果，反编译提示：通过 *piVar1 + 0x8c 处的函数指针间接调用。
// 名称：lineThickness
// 地址：0x41b0d364
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::lineThickness() const */

void __thiscall QFontEngineMulti::lineThickness(QFontEngineMulti *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b0f908(this,0);
                    /* WARNING: Could not recover jumptable at 0x41b0d376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x8c))();
  return;
}
