// 功能：将调用转交给 sigaction。
// 名称：FUN_00039114
// 地址：0x39114
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00039114(sigaction *param_1)

{
  sigaction(0xd,param_1,(sigaction *)0x0);
  return;
}
