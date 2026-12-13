// 功能：通过过程链接表转发对 __uuid_generate_random 的调用。
// 名称：__uuid_generate_random
// 地址：0x11184
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void __uuid_generate_random(void)

{
  __uuid_generate_random();
  return;
}
