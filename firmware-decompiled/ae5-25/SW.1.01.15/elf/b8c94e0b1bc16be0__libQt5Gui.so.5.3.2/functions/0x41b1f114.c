// 功能：功能未能确认；可见对 VectorSignedFixedToFloat 的调用。
// 名称：descent
// 地址：0x41b1f114
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::descent() const */

undefined4 QTextLine::descent(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_41b22946(in_r0[1],*in_r0);
  uVar2 = VectorSignedFixedToFloat(*puVar1,0x20,6);
  return uVar2;
}
