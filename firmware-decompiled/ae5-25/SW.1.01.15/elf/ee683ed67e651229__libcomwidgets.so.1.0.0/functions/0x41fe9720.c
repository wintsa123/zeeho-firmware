// 功能：MultipleStateButton：设置 ButtonValue。
// 名称：setButtonValue
// 地址：0x41fe9720
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::setButtonValue(int) */

undefined4 __thiscall MultipleStateButton::setButtonValue(MultipleStateButton *this,int param_1)

{
  if (((this[0x42] == (MultipleStateButton)0x0) || (param_1 < 1)) ||
     (*(int *)(*(int *)(this + 0x18) + 0xc) - *(int *)(*(int *)(this + 0x18) + 8) <= param_1)) {
    return 0xffffffff;
  }
  *(int *)(this + 0x3c) = param_1;
  return 0;
}
