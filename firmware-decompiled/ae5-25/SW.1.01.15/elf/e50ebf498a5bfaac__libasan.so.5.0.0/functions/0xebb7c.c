// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_syminfo，操作全局量 LAB_000ebd6c_1、DAT_000ebb19，读写参数对象字段，返回处理结果。
// 名称：FUN_000ebb7c
// 地址：0xebb7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ebb7c(int param_1,undefined4 param_2,undefined4 param_3)

{
  __asan_backtrace_syminfo
            (*(undefined4 *)(param_1 + 8),param_2,&LAB_000ebd6c_1,&DAT_000ebb19,param_3);
  return 1;
}
