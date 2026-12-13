// 功能：通过过程链接表转发对 flock 的调用。
// 名称：flock
// 地址：0x10b84
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void flock(void)

{
  flock();
  return;
}
