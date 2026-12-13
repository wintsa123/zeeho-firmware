// 功能：功能未能确认；可见对 posix_memalign 的调用。
// 名称：FUN_00016fac
// 地址：0x16fac
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00016fac(size_t param_1,int param_2)

{
  int iVar1;
  void *local_c;

  if (param_2 == 0) {
    local_c = malloc(param_1);
    if (local_c == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes",param_1);
    }
  }
  else {
    iVar1 = posix_memalign(&local_c,0x40,param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes aligned on cache line",param_1);
    }
  }
  return local_c;
}
