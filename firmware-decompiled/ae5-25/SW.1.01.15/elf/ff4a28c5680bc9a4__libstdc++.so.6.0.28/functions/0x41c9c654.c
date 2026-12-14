// 功能：实现 __cxa_throw：构造异常对象并抛出异常；调用 __cxa_get_globals、__cxa_init_primary_exception、_Unwind_RaiseException、__cxa_begin_catch、std::terminate，读写参数对象字段。
// 名称：__cxa_throw
// 地址：0x41c9c654
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_throw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __cxa_get_globals();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  puVar2 = (undefined4 *)__cxa_init_primary_exception(param_1,param_2,param_3);
  *puVar2 = 1;
  _Unwind_RaiseException(puVar2 + 10);
  __cxa_begin_catch(puVar2 + 10);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
