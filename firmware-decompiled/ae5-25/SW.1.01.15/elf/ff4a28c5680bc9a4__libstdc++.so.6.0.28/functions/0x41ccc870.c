// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41ccc870
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(char) */

string * __thiscall std::string::operator=(string *this,char param_1)

{
  _M_replace_aux(this,0,*(uint *)(*(int *)this + -0xc),1,param_1);
  return this;
}
