// 功能：功能未能确认；可见对 __uuid_generate_random 的调用。
// 名称：uuid_generate_random
// 地址：0x11954
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_generate_random(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = 1;
  __uuid_generate_random(param_1,local_c);
  return;
}
