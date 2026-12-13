// 功能：功能未能确认；可见对 tzset 的调用。
// 名称：FUN_41dd917c
// 地址：0x41dd917c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd917c(undefined4 param_1)

{
  tzset();
  FUN_41dd8d20(param_1,0x41dd8a71,&DAT_41e6306c);
  return;
}
