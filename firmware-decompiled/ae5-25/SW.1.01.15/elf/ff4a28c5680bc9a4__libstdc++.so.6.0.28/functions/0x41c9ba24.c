// 功能：实现 uncaught_exception：处理相关业务逻辑；调用 std::uncaught_exception、__cxa_get_globals，返回处理结果。
// 名称：uncaught_exception
// 地址：0x41c9ba24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exception() */

bool std::uncaught_exception(void)

{
  int iVar1;

  iVar1 = __cxa_get_globals();
  return *(int *)(iVar1 + 4) != 0;
}
