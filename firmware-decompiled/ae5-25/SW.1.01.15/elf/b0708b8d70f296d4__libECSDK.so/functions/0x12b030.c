// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_bad_alloc、operator_new、memset，根据条件分支处理。
// 名称：FUN_0012b030
// 地址：0x12b030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0012b030(uint param_1)

{
  void *__s;

  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __s = operator_new(param_1 << 2);
  memset(__s,0,param_1 << 2);
  return;
}
