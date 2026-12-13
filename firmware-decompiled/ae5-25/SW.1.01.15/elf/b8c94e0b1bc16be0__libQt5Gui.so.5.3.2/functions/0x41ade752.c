// 功能：QSurfaceFormat：设置 BlueBufferSize。
// 名称：setBlueBufferSize
// 地址：0x41ade752
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setBlueBufferSize(int) */

void __thiscall QSurfaceFormat::setBlueBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x10) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x10) = param_1;
  }
  return;
}
