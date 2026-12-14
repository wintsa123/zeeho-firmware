// 功能：实现 GOMP_offload_unregister：清理、释放相关资源或注销对象；操作全局量 LAB_00017bdc。
// 名称：GOMP_offload_unregister
// 地址：0x2a08c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_offload_unregister(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00017bdc)(0,param_1,param_2,param_3);
  return;
}
