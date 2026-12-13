// 功能：将调用转交给 _M_replace_aux。
// 名称：assign
// 地址：0x41ccc854
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(unsigned int, char) */

void __thiscall std::string::assign(string *this,uint param_1,char param_2)

{
  _M_replace_aux(this,0,*(uint *)(*(int *)this + -0xc),param_1,param_2);
  return;
}
