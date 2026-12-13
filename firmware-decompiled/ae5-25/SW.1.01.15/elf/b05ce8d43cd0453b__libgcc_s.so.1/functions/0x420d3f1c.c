// 功能：功能未能确认；可见返回表达式 param_1 - param_2。
// 名称：__gnu_sssubsq3
// 地址：0x420d3f1c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_sssubsq3(uint param_1,uint param_2)

{
  uint uVar1;

  if ((-1 < (int)(param_2 ^ param_1)) || (-1 < (int)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
