// 功能：实现 GOMP_parallel_loop_static：处理相关业务逻辑；调用 FUN_0001ac88、GOMP_parallel_end。
// 名称：GOMP_parallel_loop_static
// 地址：0x1c000
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_loop_static(code *param_1,undefined4 param_2)

{
  FUN_0001ac88();
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}
