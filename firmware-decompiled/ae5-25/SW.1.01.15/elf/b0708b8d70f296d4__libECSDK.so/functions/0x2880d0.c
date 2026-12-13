// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：_M_set_length_and_sharable
// 地址：0x2880d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_set_length_and_sharable(unsigned int) */

void __thiscall std::string::_Rep::_M_set_length_and_sharable(_Rep *this,uint param_1)

{
  _Rep *p_Var1;
  _Rep _Var2;

  p_Var1 = (_Rep *)0x4744;
  _Var2 = (_Rep)0x88;
  if (this != (_Rep *)_S_empty_rep_storage) {
    _Var2 = (_Rep)0x0;
    p_Var1 = this + param_1;
    *(uint *)this = param_1;
    *(undefined4 *)(this + 8) = 0;
  }
  if (this != (_Rep *)_S_empty_rep_storage) {
    p_Var1[0xc] = _Var2;
  }
  return;
}
