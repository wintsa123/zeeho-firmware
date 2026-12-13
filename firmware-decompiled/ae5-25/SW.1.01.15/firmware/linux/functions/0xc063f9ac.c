// 功能：将调用转交给 strlcpy。
// 名称：qdisc_get_default
// 地址：0xc063f9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_get_default(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  strlcpy(param_1,DAT_c082f848 + 8,param_2,&DAT_c082f848,param_4);
  return;
}
