// 功能：实现 __throw_concurrence_unlock_error：构造异常对象并抛出异常；调用 __gnu_cxx::__throw_concurrence_unlock_error、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR____concurrence_unlock_error_41d632f0，返回处理结果。
// 名称：__throw_concurrence_unlock_error
// 地址：0x41c99940
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__throw_concurrence_unlock_error() */

void __gnu_cxx::__throw_concurrence_unlock_error(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&__concurrence_unlock_error::typeinfo,
              __concurrence_unlock_error::~__concurrence_unlock_error);
}
