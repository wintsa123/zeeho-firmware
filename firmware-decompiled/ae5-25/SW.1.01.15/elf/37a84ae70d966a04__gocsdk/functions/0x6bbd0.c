// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_0006bbd0
// 地址：0x6bbd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006bbd0(int param_1,uint param_2,int *param_3)

{
  param_1 = param_1 - *param_3;
  if (param_1 < 0) {
    param_1 = -(-param_1 >> (param_2 & 0xff));
  }
  else {
    param_1 = param_1 >> (param_2 & 0xff);
  }
  *param_3 = param_1 + *param_3;
  return;
}
