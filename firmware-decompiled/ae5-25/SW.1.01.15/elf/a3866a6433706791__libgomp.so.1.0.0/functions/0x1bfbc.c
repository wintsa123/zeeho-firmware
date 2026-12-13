// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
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
