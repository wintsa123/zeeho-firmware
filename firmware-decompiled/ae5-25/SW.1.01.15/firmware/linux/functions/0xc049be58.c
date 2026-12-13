// 功能：将调用转交给 getname_flags。
// 名称：getname
// 地址：0xc049be58
// 组件：Linux
// 反编译器：Ghidra 12.2

void getname(undefined4 param_1)

{
  getname_flags(param_1,0);
  return;
}
