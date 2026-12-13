// 功能：功能未能确认。
// 名称：layoutDirection
// 地址：0x41b87764
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::layoutDirection() const */

undefined4 __thiscall QPainter::layoutDirection(QPainter *this)

{
  if (*(int *)(*(int *)this + 8) == 0) {
    return 2;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 8) + 0xf4);
}
