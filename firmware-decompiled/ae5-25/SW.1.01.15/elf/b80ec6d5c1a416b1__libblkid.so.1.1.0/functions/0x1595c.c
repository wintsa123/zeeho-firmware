// 功能：通过过程链接表转发对 flock 的调用。
// 名称：flock
// 地址：0x1595c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void flock(void)

{
  flock();
  return;
}
