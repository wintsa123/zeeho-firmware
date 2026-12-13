// 功能：将调用转交给 __sanitizer_dump_trace_pc_guard_coverage，不传入参数。
// 名称：__sanitizer_cov_dump
// 地址：0x1bd40
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_dump(void)

{
  __sanitizer_dump_trace_pc_guard_coverage();
  return;
}
