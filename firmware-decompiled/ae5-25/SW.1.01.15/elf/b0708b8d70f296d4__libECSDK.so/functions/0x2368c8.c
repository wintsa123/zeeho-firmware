// 功能：功能未能确认。
// 名称：__cxa_bad_cast
// 地址：0x2368c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_bad_cast(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_00328afc;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast);
}
