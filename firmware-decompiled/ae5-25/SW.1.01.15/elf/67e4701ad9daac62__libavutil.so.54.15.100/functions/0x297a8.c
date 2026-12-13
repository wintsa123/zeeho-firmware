// 功能：功能未能确认；可见对 __isoc99_sscanf、av_reduce 的调用。
// 名称：av_parse_ratio
// 地址：0x297a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_parse_ratio(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  undefined1 uStack_29;
  undefined4 local_28 [3];

  iVar1 = __isoc99_sscanf(param_2,"%d:%d%c",param_1,param_1 + 1,&uStack_29);
  if (iVar1 == 2) {
    av_reduce(param_1,param_1 + 1,*param_1,*param_1 >> 0x1f,param_1[1],param_1[1] >> 0x1f,param_3,
              param_3 >> 0x1f);
    return 0;
  }
  iVar1 = av_expr_parse_and_eval(local_28,param_2,0,0,0,0,0,0,0,param_4,param_5);
  if (-1 < iVar1) {
    av_d2q(local_28[0],param_1,param_3);
    iVar1 = 0;
  }
  return iVar1;
}
