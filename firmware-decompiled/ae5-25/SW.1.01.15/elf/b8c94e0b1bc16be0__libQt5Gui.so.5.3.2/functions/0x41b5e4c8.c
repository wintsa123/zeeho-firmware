// 功能：功能未能确认。
// 名称：gradient
// 地址：0x41b5e4c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::gradient() const */

int __thiscall QBrush::gradient(QBrush *this)

{
  int iVar1;

  if (*(int *)(*(int *)this + 4) - 0xfU < 3) {
    iVar1 = *(int *)this + 0x44;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
