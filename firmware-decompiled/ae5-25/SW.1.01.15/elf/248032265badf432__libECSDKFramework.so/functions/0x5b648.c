// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_0005b648
// 地址：0x5b648
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_0005b648(uint param_1)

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
