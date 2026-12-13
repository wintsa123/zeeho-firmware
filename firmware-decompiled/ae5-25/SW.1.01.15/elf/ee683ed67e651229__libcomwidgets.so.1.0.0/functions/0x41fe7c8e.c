// 功能：将 (SpDisLabel)*param_1 写入 this[0x82]。
// 名称：setholdMouseEvent
// 地址：0x41fe7c8e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setholdMouseEvent(bool const&) */

void __thiscall SpDisLabel::setholdMouseEvent(SpDisLabel *this,bool *param_1)

{
  this[0x82] = (SpDisLabel)*param_1;
  return;
}
