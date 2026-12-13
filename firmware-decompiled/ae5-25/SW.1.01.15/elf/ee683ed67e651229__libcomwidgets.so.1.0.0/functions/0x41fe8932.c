// 功能：将 (SpBackgroundImage)*param_1 写入 this[0x30]。
// 名称：setholdMouseEvent
// 地址：0x41fe8932
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::setholdMouseEvent(bool const&) */

void __thiscall SpBackgroundImage::setholdMouseEvent(SpBackgroundImage *this,bool *param_1)

{
  this[0x30] = (SpBackgroundImage)*param_1;
  return;
}
