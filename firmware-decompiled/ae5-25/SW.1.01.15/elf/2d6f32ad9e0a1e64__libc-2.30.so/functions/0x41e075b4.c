// 功能：实现 twalk：处理相关业务逻辑；调用 FUN_41e06e9c，根据条件分支处理。
// 名称：twalk
// 地址：0x41e075b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void twalk(void *__root,__action_fn_t __action)

{
  if (__root == (void *)0x0 || __action == (__action_fn_t)0x0) {
    return;
  }
  FUN_41e06e9c(__root,__action,0);
  return;
}
