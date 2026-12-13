// 功能：功能未能确认。
// 名称：__cxa_throw_bad_array_length
// 地址：0x41c996e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void processEntry __cxa_throw_bad_array_length(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_array_length_41d63218;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_array_length::typeinfo,std::bad_array_length::~bad_array_length);
}
