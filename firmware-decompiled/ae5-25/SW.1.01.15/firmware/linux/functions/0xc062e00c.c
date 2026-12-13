// 功能：将调用转交给 __dev_mc_del。
// 名称：dev_mc_del
// 地址：0xc062e00c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_del(undefined4 param_1,undefined4 param_2)

{
  __dev_mc_del(param_1,param_2,0);
  return;
}
