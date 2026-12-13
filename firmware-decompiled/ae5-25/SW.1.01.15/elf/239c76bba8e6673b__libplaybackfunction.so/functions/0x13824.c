// 功能：通过过程链接表转发对 PE_Goto 的调用。
// 名称：PE_Goto
// 地址：0x13824
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void PE_Goto(void)

{
  PE_Goto();
  return;
}
