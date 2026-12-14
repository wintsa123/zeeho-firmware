// 功能：系统调用 46，处理 16 位标识兼容接口，更新组号并按权限决定真实、有效及保存组号的变化。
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
