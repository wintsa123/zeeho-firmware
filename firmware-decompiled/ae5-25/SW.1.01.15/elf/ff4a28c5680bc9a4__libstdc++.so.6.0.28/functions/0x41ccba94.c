// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccba94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::string(std::string&&) */

void __thiscall std::string::string(string *this,string *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x41d6af20;
  return;
}
