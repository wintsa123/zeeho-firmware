// 功能：实现 __throw_bad_cast：构造异常对象并抛出异常；调用 std::__throw_bad_cast、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_cast_41d63258，返回处理结果。
// 名称：__throw_bad_cast
// 地址：0x41c999dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_41d63258;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&bad_cast::typeinfo,bad_cast::~bad_cast);
}
