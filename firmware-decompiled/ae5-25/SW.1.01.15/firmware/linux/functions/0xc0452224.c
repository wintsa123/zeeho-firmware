// 功能：功能未能确认；可见对 sys_setfsgid 的调用。
// 名称：sys_setfsgid16
// 地址：0xc0452224
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setfsgid16(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  sys_setfsgid(param_1);
  return;
}
