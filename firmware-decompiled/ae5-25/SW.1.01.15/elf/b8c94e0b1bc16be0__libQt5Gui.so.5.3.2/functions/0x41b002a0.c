// 功能：QIcon：判断是否为 Detached。
// 名称：isDetached
// 地址：0x41b002a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::isDetached() const */

bool __thiscall QIcon::isDetached(QIcon *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(int *)(*(int *)this + 4) == 1;
}
