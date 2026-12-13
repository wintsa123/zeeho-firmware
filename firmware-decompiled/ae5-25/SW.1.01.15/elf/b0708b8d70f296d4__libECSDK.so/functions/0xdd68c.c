// 功能：通过过程链接表转发对 std::__throw_bad_weak_ptr 的调用。
// 名称：__throw_bad_weak_ptr
// 地址：0xdd68c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_weak_ptr(void)

{
                    /* WARNING: Subroutine does not return */
  __throw_bad_weak_ptr();
}
