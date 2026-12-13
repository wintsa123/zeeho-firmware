// 功能：将调用转交给 __bioset_create。
// 名称：bioset_create_nobvec
// 地址：0xc0517850
// 组件：Linux
// 反编译器：Ghidra 12.2

void bioset_create_nobvec(undefined4 param_1,undefined4 param_2)

{
  __bioset_create(param_1,param_2,0);
  return;
}
