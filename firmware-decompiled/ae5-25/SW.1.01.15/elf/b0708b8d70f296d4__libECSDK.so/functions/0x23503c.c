// 功能：std：设置 unexpected。
// 名称：set_unexpected
// 地址：0x23503c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_unexpected(void (*)()) */

undefined4 std::set_unexpected(_func_void *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = __cxxabiv1::__unexpected_handler;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&__cxxabiv1::__unexpected_handler);
    bVar1 = (bool)hasExclusiveAccess(&__cxxabiv1::__unexpected_handler);
  } while (!bVar1);
  __cxxabiv1::__unexpected_handler = param_1;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
