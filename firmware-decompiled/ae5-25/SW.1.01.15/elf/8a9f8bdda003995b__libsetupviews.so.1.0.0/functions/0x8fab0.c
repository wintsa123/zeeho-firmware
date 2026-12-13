// 功能：SetupFilterArea：设置 Line。
// 名称：setLine
// 地址：0x8fab0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setLine(SpMaskBackground*, SpMaskBackground*) */

void __thiscall
SetupFilterArea::setLine(SetupFilterArea *this,SpMaskBackground *param_1,SpMaskBackground *param_2)

{
  *(SpMaskBackground **)(this + 0x20) = param_1;
  *(SpMaskBackground **)(this + 0x24) = param_2;
  return;
}
