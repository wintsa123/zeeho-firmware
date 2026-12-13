// 功能：QSurfaceFormat：设置 SwapInterval。
// 名称：setSwapInterval
// 地址：0x41ade806
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setSwapInterval(int) */

void __thiscall QSurfaceFormat::setSwapInterval(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x38) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x38) = param_1;
  }
  return;
}
