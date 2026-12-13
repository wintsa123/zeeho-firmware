// 功能：设置 normalized_timespec。
// 名称：set_normalized_timespec
// 地址：0xc04433e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_normalized_timespec(int *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;

  if ((int)(-(uint)(999999999 < param_3) - param_4) < 0 !=
      (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(999999999 < param_3)))) {
    do {
      bVar1 = 999999999 < param_3;
      param_3 = param_3 + 0xc4653600;
      param_2 = param_2 + 1;
      param_4 = param_4 + (uint)bVar1 + -1;
    } while ((int)(-(uint)(999999999 < param_3) - param_4) < 0 !=
             (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(999999999 < param_3))));
  }
  for (; param_4 < 0; param_4 = param_4 + (uint)bVar1) {
    bVar1 = 0xc46535ff < param_3;
    param_3 = param_3 + 1000000000;
    param_2 = param_2 + -1;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}
