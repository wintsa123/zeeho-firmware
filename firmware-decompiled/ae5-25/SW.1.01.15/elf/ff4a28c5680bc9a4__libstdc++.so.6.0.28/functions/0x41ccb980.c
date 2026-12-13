// 功能：功能未能确认。
// 名称：_M_limit
// 地址：0x41ccb980
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_limit(unsigned int, unsigned int) const */

uint __thiscall std::string::_M_limit(string *this,uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(int *)(*(int *)this + -0xc) - param_1;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  return uVar1;
}
