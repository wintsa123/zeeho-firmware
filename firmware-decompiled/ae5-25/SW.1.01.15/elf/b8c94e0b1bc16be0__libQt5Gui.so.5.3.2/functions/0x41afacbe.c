// 功能：功能未能确认。
// 名称：depth
// 地址：0x41afacbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::depth() const */

undefined4 __thiscall QPixmap::depth(QPixmap *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 0xc);
  }
  return uVar1;
}
