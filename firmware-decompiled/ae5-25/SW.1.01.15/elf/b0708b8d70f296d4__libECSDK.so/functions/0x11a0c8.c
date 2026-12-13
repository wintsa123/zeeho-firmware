// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_0011a0c8
// 地址：0x11a0c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0011a0c8(uint param_1)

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
