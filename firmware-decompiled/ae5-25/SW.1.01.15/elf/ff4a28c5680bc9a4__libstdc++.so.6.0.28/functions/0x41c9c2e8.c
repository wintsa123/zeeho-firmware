// 功能：实现 current_exception：处理相关业务逻辑；调用 std::current_exception、__cxa_get_globals、__exception_ptr::exception_ptr::exception_ptr，根据条件分支处理，返回处理结果。
// 名称：current_exception
// 地址：0x41c9c2e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::current_exception() */

void std::current_exception(void)

{
  exception_ptr *in_r0;
  int *piVar1;
  undefined4 *puVar2;

  piVar1 = (int *)__cxa_get_globals();
  puVar2 = (undefined4 *)*piVar1;
  if ((((((puVar2 == (undefined4 *)0x0) || (*(char *)(puVar2 + 8) != 'G')) ||
        (*(char *)((int)puVar2 + 0x21) != 'N')) ||
       ((*(char *)((int)puVar2 + 0x22) != 'U' || (*(char *)((int)puVar2 + 0x23) != 'C')))) ||
      ((*(char *)(puVar2 + 9) != 'C' ||
       ((*(char *)((int)puVar2 + 0x25) != '+' || (*(char *)((int)puVar2 + 0x26) != '+')))))) ||
     (1 < *(byte *)((int)puVar2 + 0x27))) {
    __exception_ptr::exception_ptr::exception_ptr(in_r0);
    return;
  }
  if (*(byte *)((int)puVar2 + 0x27) == 1) {
    puVar2 = (undefined4 *)*puVar2;
  }
  else {
    puVar2 = puVar2 + 0x1e;
  }
  __exception_ptr::exception_ptr::exception_ptr(in_r0,puVar2);
  return;
}
