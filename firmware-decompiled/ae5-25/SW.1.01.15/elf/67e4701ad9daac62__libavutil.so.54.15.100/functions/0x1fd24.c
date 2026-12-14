// 功能：实现 av_expr_parse_and_eval：解析输入并执行相应处理流程；调用 av_expr_parse、av_expr_eval、av_expr_free、NAN，根据条件分支处理，读写参数对象字段。
// 名称：av_expr_parse_and_eval
// 地址：0x1fd24
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_expr_parse_and_eval
              (double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 local_1c;

  local_1c = 0;
  iVar1 = av_expr_parse(&local_1c,param_2,param_3,param_5,param_6,param_7,param_8,param_10,param_11)
  ;
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0x7ff80000;
    return iVar1;
  }
  uVar2 = av_expr_eval(local_1c,param_4,param_9);
  *param_1 = (double)CONCAT44(extraout_s1,uVar2);
  av_expr_free(local_1c);
  if (NAN(*param_1)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
