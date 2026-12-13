// 功能：SpDisLabel：设置 显示模式。
// 名称：setDisplayMode
// 地址：0x41fe7b30
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setDisplayMode(SpDisLabel::DispalyMode const&) */

void __thiscall SpDisLabel::setDisplayMode(SpDisLabel *this,DispalyMode *param_1)

{
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  return;
}
