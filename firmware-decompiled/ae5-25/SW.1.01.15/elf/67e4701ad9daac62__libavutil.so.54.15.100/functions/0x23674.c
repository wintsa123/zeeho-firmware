// 功能：实现 av_gcd：处理相关业务逻辑；调用 FUN_0003e9f8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：av_gcd
// 地址：0x23674
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 av_gcd(int param_1,int param_2,int param_3,int param_4)

{
  int extraout_r2;
  int extraout_r3;
  int iVar1;

  iVar1 = param_4;
  if (param_3 == 0 && param_4 == 0) {
    return CONCAT44(param_2,param_1);
  }
  while (FUN_0003e9f8(param_1,param_2,param_3,param_4,iVar1), extraout_r2 != 0 || extraout_r3 != 0)
  {
    param_1 = param_3;
    param_2 = param_4;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  return CONCAT44(param_4,param_3);
}
