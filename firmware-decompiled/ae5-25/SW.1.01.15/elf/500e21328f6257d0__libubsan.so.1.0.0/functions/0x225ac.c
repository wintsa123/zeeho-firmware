// 功能：将调用转交给 software_interrupt。
// 名称：thunk_FUN_000204b4
// 地址：0x225ac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000204b4(void)

{
  software_interrupt(0);
  return;
}
