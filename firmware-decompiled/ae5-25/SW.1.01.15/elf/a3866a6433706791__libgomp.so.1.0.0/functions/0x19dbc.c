// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_00019dbc
// 地址：0x19dbc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019dbc(void *param_1,size_t param_2)

{
  void *pvVar1;

  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}
