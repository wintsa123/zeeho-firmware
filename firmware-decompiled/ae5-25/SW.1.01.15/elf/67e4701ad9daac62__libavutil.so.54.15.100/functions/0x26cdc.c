// 功能：实现 av_opt_eval_double：处理相关业务逻辑；调用 FUN_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_opt_eval_double
// 地址：0x26cdc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_opt_eval_double(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 3)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
