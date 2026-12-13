// 功能：QImage：判断是否为 Detached。
// 名称：isDetached
// 地址：0x41af1bac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::isDetached() const */

bool __thiscall QImage::isDetached(QImage *this)

{
  bool bVar1;

  bVar1 = false;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    bVar1 = **(int **)(this + 0xc) == 1;
  }
  return bVar1;
}
