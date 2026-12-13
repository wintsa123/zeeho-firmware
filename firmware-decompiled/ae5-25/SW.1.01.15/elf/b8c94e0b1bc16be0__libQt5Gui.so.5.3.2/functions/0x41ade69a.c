// 功能：QSurfaceFormat：设置 Options。
// 名称：setOptions
// 地址：0x41ade69a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setOptions(QFlags<QSurfaceFormat::FormatOption>) */

void __thiscall QSurfaceFormat::setOptions(QSurfaceFormat *this,int param_2)

{
  if (*(int *)(*(int *)this + 4) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 4) = param_2;
  }
  return;
}
