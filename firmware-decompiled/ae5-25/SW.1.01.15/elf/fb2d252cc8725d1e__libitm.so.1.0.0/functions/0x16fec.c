// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_00016fec
// 地址：0x16fec
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016fec(size_t param_1)

{
  void *pvVar1;

  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Out of memory allocating %lu bytes",param_1);
  }
  return;
}
