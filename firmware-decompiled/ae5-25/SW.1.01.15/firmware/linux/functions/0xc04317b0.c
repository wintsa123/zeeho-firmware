// 功能：将调用转交给 __async_schedule。
// 名称：async_schedule
// 地址：0xc04317b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_schedule(undefined4 param_1,undefined4 param_2)

{
  __async_schedule(param_1,param_2,&DAT_c0809278);
  return;
}
