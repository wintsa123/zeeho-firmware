// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：__gnu_satfractdquha
// 地址：0x420d5af0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdquha(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 >> 0x17;
  }
  return param_2;
}
