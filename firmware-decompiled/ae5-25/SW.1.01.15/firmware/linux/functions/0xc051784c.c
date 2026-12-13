// 功能：将调用转交给 __bioset_create。
// 名称：bioset_create
// 地址：0xc051784c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bioset_create(undefined4 param_1,undefined4 param_2)

{
  __bioset_create(param_1,param_2,1);
  return;
}
