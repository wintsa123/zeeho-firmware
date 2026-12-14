// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_backtrace_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002badc
// 地址：0x2badc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002badc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    __asan_backtrace_free
              (param_1,*(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 0x1c) << 2,param_3,param_4
              );
  }
  __asan_backtrace_free
            (param_1,*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 0x24) << 2,param_3,param_4);
  return;
}
