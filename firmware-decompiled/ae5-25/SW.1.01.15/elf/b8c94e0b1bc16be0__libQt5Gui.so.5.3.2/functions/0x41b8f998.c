// 功能：功能未能确认。
// 名称：elementCount
// 地址：0x41b8f998
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::elementCount() const */

undefined4 __thiscall QPainterPath::elementCount(QPainterPath *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 4) + 4);
  }
  return uVar1;
}
