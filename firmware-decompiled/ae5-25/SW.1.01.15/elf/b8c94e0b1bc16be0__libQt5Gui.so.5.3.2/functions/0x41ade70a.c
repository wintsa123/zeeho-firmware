// 功能：QSurfaceFormat：设置 StencilBufferSize。
// 名称：setStencilBufferSize
// 地址：0x41ade70a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setStencilBufferSize(int) */

void __thiscall QSurfaceFormat::setStencilBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x1c) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x1c) = param_1;
  }
  return;
}
