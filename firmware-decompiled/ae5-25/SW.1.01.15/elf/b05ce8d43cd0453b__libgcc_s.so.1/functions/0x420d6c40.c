// 功能：功能未能确认；可见返回表达式 param_1 << 8。
// 名称：__gnu_satfracthiuqq
// 地址：0x420d6c40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthiuqq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 8 == 0) && ((param_1 << 8 & 0xffff) < 0x100)) {
    return param_1 << 8;
  }
  return 0xffffffff;
}
