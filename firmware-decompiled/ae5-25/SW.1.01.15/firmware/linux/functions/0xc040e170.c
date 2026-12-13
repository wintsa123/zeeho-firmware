// 功能：功能未能确认；可见对 sys_fstatfs64 的调用。
// 名称：sys_fstatfs64_wrapper
// 地址：0xc040e170
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fstatfs64_wrapper(undefined4 param_1,int param_2)

{
  if (param_2 == 0x58) {
    param_2 = 0x54;
  }
  sys_fstatfs64(param_1,param_2);
  return;
}
