// 功能：功能未能确认；可见返回表达式 param_1 << 0x10。
// 名称：__gnu_satfractsiuhq
// 地址：0x420d6f28
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsiuhq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0x10 == 0) && (param_1 << 0x10 < 0x10000)) {
    return param_1 << 0x10;
  }
  return 0xffffffff;
}
