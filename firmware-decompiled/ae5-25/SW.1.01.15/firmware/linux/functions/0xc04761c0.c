// 功能：将调用转交给 pcpu_alloc。
// 名称：__alloc_percpu_gfp
// 地址：0xc04761c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_percpu_gfp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pcpu_alloc(param_1,param_2,0,param_3);
  return;
}
