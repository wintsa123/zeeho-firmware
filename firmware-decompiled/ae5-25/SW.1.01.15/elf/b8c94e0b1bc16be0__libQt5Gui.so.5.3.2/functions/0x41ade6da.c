// 功能：QSurfaceFormat：设置 DepthBufferSize。
// 名称：setDepthBufferSize
// 地址：0x41ade6da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setDepthBufferSize(int) */

void __thiscall QSurfaceFormat::setDepthBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x18) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x18) = param_1;
  }
  return;
}
