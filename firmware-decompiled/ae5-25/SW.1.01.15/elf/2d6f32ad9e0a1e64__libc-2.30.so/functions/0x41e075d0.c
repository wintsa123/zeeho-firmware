// 功能：功能未能确认；函数体调用了 FUN_41e06f54。
// 名称：tdestroy
// 地址：0x41e075d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void tdestroy(void *__root,__free_fn_t __freefct)

{
  if (__root == (void *)0x0) {
    return;
  }
  FUN_41e06f54();
  return;
}
