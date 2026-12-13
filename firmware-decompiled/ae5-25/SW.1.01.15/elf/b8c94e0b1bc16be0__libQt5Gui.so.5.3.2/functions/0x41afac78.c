// 功能：读取 QPixmap 的宽度。
// 名称：width
// 地址：0x41afac78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::width() const */

undefined4 __thiscall QPixmap::width(QPixmap *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 4);
  }
  return uVar1;
}
