// 功能：实现 GOMP_offload_register：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00017c94。
// 名称：GOMP_offload_register
// 地址：0x29f48
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_offload_register(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00017c94)(0,param_1,param_2,param_3);
  return;
}
