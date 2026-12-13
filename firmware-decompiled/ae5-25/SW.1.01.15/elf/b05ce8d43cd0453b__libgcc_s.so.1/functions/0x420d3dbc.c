// 功能：功能未能确认；可见返回表达式 param_1 + param_2。
// 名称：__gnu_ssaddsq3
// 地址：0x420d3dbc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_ssaddsq3(uint param_1,uint param_2)

{
  uint uVar1;

  if (((int)(param_2 ^ param_1) < 0) || (-1 < (int)(param_1 + param_2 ^ param_1))) {
    return param_1 + param_2;
  }
  if ((int)param_1 < 0) {
    uVar1 = 0x80000000;
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
