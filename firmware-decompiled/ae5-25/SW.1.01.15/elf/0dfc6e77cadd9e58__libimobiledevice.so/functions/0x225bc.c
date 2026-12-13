// 功能：功能未能确认；可见返回表达式 param_1 - 0x30。
// 名称：FUN_000225bc
// 地址：0x225bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

uint FUN_000225bc(uint param_1)

{
  if ((param_1 - 0x30 & 0xff) < 10) {
    return param_1 - 0x30;
  }
  if ((param_1 - 0x61 & 0xff) < 6) {
    return param_1 - 0x57;
  }
  if ((param_1 - 0x41 & 0xff) < 6) {
    param_1 = param_1 - 0x37;
  }
  return param_1;
}
