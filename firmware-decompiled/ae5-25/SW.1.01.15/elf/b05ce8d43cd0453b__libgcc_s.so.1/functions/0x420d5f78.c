// 功能：功能未能确认；可见返回表达式 param_1 << 0x11。
// 名称：__gnu_satfractsausq
// 地址：0x420d5f78
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsausq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 0xf == 0) {
    return param_1 << 0x11;
  }
  return -1;
}
