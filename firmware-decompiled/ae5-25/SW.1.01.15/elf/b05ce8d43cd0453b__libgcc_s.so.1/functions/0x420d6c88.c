// 功能：功能未能确认；可见返回表达式 param_1 << 8。
// 名称：__gnu_satfracthiuha
// 地址：0x420d6c88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthiuha(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 8 == 0) {
    return param_1 << 8;
  }
  return -1;
}
