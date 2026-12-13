// 功能：功能未能确认。
// 名称：__gnu_ssnegsa2
// 地址：0x420d408c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ssnegsa2(int param_1)

{
  if (param_1 == -0x80000000) {
    param_1 = 0x7fffffff;
  }
  else {
    param_1 = -param_1;
  }
  return param_1;
}
