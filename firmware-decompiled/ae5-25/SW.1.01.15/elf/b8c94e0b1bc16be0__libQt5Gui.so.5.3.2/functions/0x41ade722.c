// 功能：QSurfaceFormat：设置 RedBufferSize。
// 名称：setRedBufferSize
// 地址：0x41ade722
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setRedBufferSize(int) */

void __thiscall QSurfaceFormat::setRedBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 8) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 8) = param_1;
  }
  return;
}
