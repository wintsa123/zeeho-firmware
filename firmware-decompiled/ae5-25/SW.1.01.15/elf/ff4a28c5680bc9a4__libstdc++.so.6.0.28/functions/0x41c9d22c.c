// 功能：功能未能确认；可见函数指针操作。
// 名称：__cxa_vec_dtor
// 地址：0x41c9d22c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_vec_dtor(int param_1,int param_2,int param_3,code *param_4)

{
  if (param_4 == (code *)0x0) {
    return;
  }
  param_1 = param_3 * param_2 + param_1;
  while (param_2 != 0) {
    param_1 = param_1 - param_3;
    (*param_4)(param_1);
    param_2 = param_2 + -1;
  }
  return;
}
