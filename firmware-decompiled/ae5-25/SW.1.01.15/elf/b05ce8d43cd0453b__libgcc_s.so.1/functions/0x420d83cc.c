// 功能：功能未能确认；可见返回表达式 param_1 << 7。
// 名称：__gnu_satfractunshiha
// 地址：0x420d83cc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunshiha(uint param_1)

{
  if ((param_1 >> 9 == 0) && (-1 < (int)(param_1 << 0x17))) {
    return param_1 << 7;
  }
  return 0x7fff;
}
