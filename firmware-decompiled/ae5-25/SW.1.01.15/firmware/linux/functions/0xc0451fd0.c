// 功能：功能未能确认；可见对 sys_setgid 的调用。
// 名称：sys_setgid16
// 地址：0xc0451fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setgid16(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  sys_setgid(param_1);
  return;
}
