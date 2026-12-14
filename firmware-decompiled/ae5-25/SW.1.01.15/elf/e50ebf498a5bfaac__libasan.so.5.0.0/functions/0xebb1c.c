// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_pcinfo、__asan_backtrace_syminfo，操作全局量 DAT_000ebb19、LAB_000ebd90_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ebb1c
// 地址：0xebb1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ebb1c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = 0;
  local_24 = param_3;
  uStack_20 = param_3;
  __asan_backtrace_pcinfo(*(undefined4 *)(param_1 + 8),param_2,0xebc7d,&DAT_000ebb19,&local_24);
  uVar1 = 1;
  if (local_1c == 0) {
    __asan_backtrace_syminfo
              (*(undefined4 *)(param_1 + 8),param_2,&LAB_000ebd90_1,&DAT_000ebb19,&local_24);
    uVar1 = 0;
    if (local_1c != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
