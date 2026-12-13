// 功能：通过过程链接表转发对 DialogControl::seatTimeoutFunc 的调用。
// 名称：seatTimeoutFunc
// 地址：0x2cf78
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogControl::seatTimeoutFunc(void)

{
  seatTimeoutFunc();
  return;
}
