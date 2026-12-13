// 功能：功能未能确认；可见对 detach 的调用。
// 名称：spSetStrokeLineColor
// 地址：0x41b0ac9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::spSetStrokeLineColor(unsigned int) */

void __thiscall QFont::spSetStrokeLineColor(QFont *this,uint param_1)

{
  if ((-1 < *(int *)(this + 4) << 0xc) || (*(uint *)(*(int *)this + 0x28) != param_1)) {
    detach(this);
    *(uint *)(*(int *)this + 0x28) = param_1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x80000;
  }
  return;
}
