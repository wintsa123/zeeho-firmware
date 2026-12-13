// 功能：将调用转交给 FUN_41e0eeec，不传入参数。
// 名称：argp_failure
// 地址：0x41e0eff0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argp_failure(void)

{
  FUN_41e0eeec();
  return;
}
