// 功能：QButtonGroup：设置 Exclusive。
// 名称：setExclusive
// 地址：0x418bed8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::setExclusive(bool) */

void __thiscall QButtonGroup::setExclusive(QButtonGroup *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x4c) = param_1;
  return;
}
