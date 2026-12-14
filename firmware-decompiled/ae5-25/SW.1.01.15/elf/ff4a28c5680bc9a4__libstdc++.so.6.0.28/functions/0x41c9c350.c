// 功能：实现 rethrow_exception：处理相关业务逻辑；调用 std::rethrow_exception、__exception_ptr::exception_ptr::_M_get、__cxa_allocate_dependent_exception、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_41c9c16d，包含循环遍历，读写参数对象字段。
// 名称：rethrow_exception
// 地址：0x41c9c350
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::rethrow_exception(std::__exception_ptr::exception_ptr) */

void std::rethrow_exception(exception_ptr *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = __exception_ptr::exception_ptr::_M_get(param_1);
  piVar3 = (int *)__cxa_allocate_dependent_exception();
  piVar4 = (int *)(iVar2 + -0x80);
  *piVar3 = iVar2;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0x1b);
  iVar2 = get_unexpected();
  piVar3[2] = iVar2;
  iVar2 = get_terminate();
  *(undefined1 *)(piVar3 + 8) = 0x47;
  *(undefined1 *)((int)piVar3 + 0x21) = 0x4e;
  *(undefined1 *)((int)piVar3 + 0x22) = 0x55;
  *(undefined1 *)((int)piVar3 + 0x27) = 1;
  *(undefined1 *)((int)piVar3 + 0x23) = 0x43;
  *(undefined1 *)(piVar3 + 9) = 0x43;
  piVar3[10] = (int)&DAT_41c9c16d;
  *(undefined1 *)((int)piVar3 + 0x25) = 0x2b;
  *(undefined1 *)((int)piVar3 + 0x26) = 0x2b;
  piVar3[3] = iVar2;
  iVar2 = __cxa_get_globals();
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  _Unwind_RaiseException(piVar3 + 8);
  __cxa_begin_catch(piVar3 + 8);
                    /* WARNING: Subroutine does not return */
  terminate();
}
