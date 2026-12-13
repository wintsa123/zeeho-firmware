// 功能：功能未能确认；函数体调用了 FUN_41e1700c、FUN_41e1709c。
// 名称：__internal_endnetgrent
// 地址：0x41e17344
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __internal_endnetgrent(int param_1)

{
  FUN_41e1700c();
  FUN_41e1709c(param_1 + 0x20,param_1 + 0x24);
  return;
}
