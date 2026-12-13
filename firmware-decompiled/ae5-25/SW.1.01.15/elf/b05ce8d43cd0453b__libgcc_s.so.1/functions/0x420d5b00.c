// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：__gnu_satfractdqusa
// 地址：0x420d5b00
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdqusa(undefined4 param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 >> 0xf;
  }
  return param_2;
}
