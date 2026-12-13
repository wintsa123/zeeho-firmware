// 功能：将调用转交给 open。
// 名称：FUN_41da7c00
// 地址：0x41da7c00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da7c00(uint param_1)

{
  open("/tmp",param_1 | 0x404082,0x180);
  return;
}
