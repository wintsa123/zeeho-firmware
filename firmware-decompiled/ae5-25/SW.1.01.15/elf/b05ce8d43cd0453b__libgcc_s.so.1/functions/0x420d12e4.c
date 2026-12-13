// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：__negdi2
// 地址：0x420d12e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __negdi2(int param_1,int param_2)

{
  param_2 = -param_2;
  if (param_1 != 0) {
    param_2 = param_2 + -1;
  }
  return CONCAT44(param_2,-param_1);
}
