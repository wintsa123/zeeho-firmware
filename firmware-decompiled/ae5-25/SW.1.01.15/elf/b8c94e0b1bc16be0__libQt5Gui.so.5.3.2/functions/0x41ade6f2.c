// 功能：QSurfaceFormat：设置 SwapBehavior。
// 名称：setSwapBehavior
// 地址：0x41ade6f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setSwapBehavior(QSurfaceFormat::SwapBehavior) */

void __thiscall QSurfaceFormat::setSwapBehavior(QSurfaceFormat *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x20) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x20) = param_2;
  }
  return;
}
