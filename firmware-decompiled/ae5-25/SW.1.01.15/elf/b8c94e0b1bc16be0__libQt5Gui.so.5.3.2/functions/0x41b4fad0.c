// 功能：功能未能确认；可见对 VectorSignedFixedToFloat 的调用。
// 名称：averageCharWidth
// 地址：0x41b4fad0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::averageCharWidth() const */

undefined4 __thiscall QRawFont::averageCharWidth(QRawFont *this)

{
  undefined4 uVar1;

  if ((int *)**(int **)this == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)**(int **)this + 0x88))();
    uVar1 = VectorSignedFixedToFloat(uVar1,0x20,6);
  }
  return uVar1;
}
