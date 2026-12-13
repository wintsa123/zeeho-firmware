// 功能：分配异常对象并抛出 bad_weak_ptr，当前路径不正常返回。
// 名称：__throw_bad_weak_ptr
// 地址：0x140318
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_weak_ptr() */

void std::__throw_bad_weak_ptr(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_weak_ptr_00326eb8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&bad_weak_ptr::typeinfo,bad_weak_ptr::~bad_weak_ptr);
}
