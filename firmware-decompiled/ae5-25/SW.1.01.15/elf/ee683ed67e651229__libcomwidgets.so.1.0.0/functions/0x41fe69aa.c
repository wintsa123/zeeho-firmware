// 功能：将 (SpMaskBackground)*param_1 写入 this[0x34]。
// 名称：setholdMouseEvent
// 地址：0x41fe69aa
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::setholdMouseEvent(bool const&) */

void __thiscall SpMaskBackground::setholdMouseEvent(SpMaskBackground *this,bool *param_1)

{
  this[0x34] = (SpMaskBackground)*param_1;
  return;
}
