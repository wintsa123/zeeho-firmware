// 功能：设置 normalized_timespec64。
// 名称：set_normalized_timespec64
// 地址：0xc0443450
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_normalized_timespec64
               (uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  bool bVar1;
  bool bVar2;

  if ((int)(-(uint)(999999999 < param_5) - param_6) < 0 !=
      (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(999999999 < param_5)))) {
    do {
      bVar1 = 999999999 < param_5;
      param_5 = param_5 + 0xc4653600;
      param_6 = param_6 + (bVar1 - 1);
      bVar1 = 0xfffffffe < param_3;
      param_3 = param_3 + 1;
      param_4 = param_4 + bVar1;
    } while ((int)(-(uint)(999999999 < param_5) - param_6) < 0 !=
             (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(999999999 < param_5))));
  }
  for (; param_6 < 0; param_6 = param_6 + (uint)bVar1) {
    bVar1 = 0xc46535ff < param_5;
    param_5 = param_5 + 1000000000;
    bVar2 = param_3 != 0;
    param_3 = param_3 - 1;
    param_4 = (param_4 - 1) + (uint)bVar2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}
