// 功能：string：插入元素。
// 名称：insert
// 地址：0x41cccc48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, char const*) */

void __thiscall std::string::insert(string *this,uint param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  insert(this,param_1,param_2,sVar1);
  return;
}
