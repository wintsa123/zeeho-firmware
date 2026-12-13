// 功能：功能未能确认。
// 名称：sk_num
// 地址：0x1d05fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_num(_STACK *param_1)

{
  if (param_1 == (_STACK *)0x0) {
    return -1;
  }
  return param_1->num;
}
