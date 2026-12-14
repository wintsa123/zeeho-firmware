// 功能：实现 GOMP_parallel_loop_runtime_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_0001ac88。
// 名称：GOMP_parallel_loop_runtime_start
// 地址：0x1bfbc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_loop_runtime_start(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;

  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001ac88();
  return;
}
