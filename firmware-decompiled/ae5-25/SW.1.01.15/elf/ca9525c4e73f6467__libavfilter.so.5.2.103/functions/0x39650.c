// 功能：实现 avfilter_init_dict：初始化、分配或创建对象并建立所需关联；调用 av_opt_set_dict、av_log，使用字符串 "Error applying generic filter options. "，并访问全局量 LAB_00039684，根据条件分支处理。
// 名称：avfilter_init_dict
// 地址：0x39650
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_init_dict(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;

  iVar1 = av_opt_set_dict();
  if (iVar1 < 0) {
    av_log(param_1,0x10,"Error applying generic filter options.\n");
    return iVar1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (((*(int *)(iVar3 + 0x14) << 0x1d < 0) &&
      ((int)((*(uint *)(param_1 + 0x34) & *(uint *)(*(int *)(param_1 + 0x30) + 0x18)) << 0x1f) < 0))
     && (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x20) + 4), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x34) = 1;
    **(int **)(param_1 + 0x38) = iVar2;
    if (*(int *)(iVar3 + 0x10) != 0) goto LAB_00039684;
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(iVar3 + 0x10) == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x34);
      goto joined_r0x000396ae;
    }
LAB_00039684:
    iVar1 = av_opt_set_dict(*(undefined4 *)(param_1 + 0x2c),param_2);
    if (iVar1 < 0) {
      av_log(param_1,0x10,"Error applying options to the filter.\n");
      return iVar1;
    }
    iVar3 = *(int *)(param_1 + 4);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x34);
joined_r0x000396ae:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0003969e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0);
    return iVar1;
  }
  if (*(code **)(iVar3 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000396ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar3 + 0x18))(param_1);
    return iVar1;
  }
  if (*(code **)(iVar3 + 0x1c) == (code *)0x0) {
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000396c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar3 + 0x1c))(param_1,param_2);
  return iVar1;
}
