// 功能：将调用转交给 pcpu_alloc。
// 名称：__alloc_reserved_percpu
// 地址：0xc047664c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_reserved_percpu(undefined4 param_1,undefined4 param_2)

{
  pcpu_alloc(param_1,param_2,1,0x24000c0);
  return;
}
