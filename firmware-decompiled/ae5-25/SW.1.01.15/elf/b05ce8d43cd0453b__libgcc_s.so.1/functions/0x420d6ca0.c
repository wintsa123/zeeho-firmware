// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfracthiusa
// 地址：0x420d6ca0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthiusa(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 << 0x10;
  }
  return param_1;
}
