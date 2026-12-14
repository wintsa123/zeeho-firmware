// 功能：实现 __gnu_satfractdasq：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdasq
// 地址：0x420d6070
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdasq(uint param_1,uint param_2)

{
  bool bVar1;

  if (-1 < (int)param_2) {
    if ((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) {
      param_1 = 0x7fffffff;
    }
    return param_1;
  }
  bVar1 = 0xfffffffe < param_2;
  if (param_2 == 0xffffffff) {
    bVar1 = 0x7fffffff < param_1;
  }
  if (!bVar1) {
    param_1 = 0x80000000;
  }
  return param_1;
}
