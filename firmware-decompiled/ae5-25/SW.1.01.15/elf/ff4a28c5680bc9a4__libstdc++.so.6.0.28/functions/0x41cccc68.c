// 功能：string：插入元素。
// 名称：insert
// 地址：0x41cccc68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, std::string const&) */

void __thiscall std::string::insert(string *this,uint param_1,string *param_2)

{
  insert(this,param_1,*(char **)param_2,*(uint *)(*(char **)param_2 + -0xc));
  return;
}
