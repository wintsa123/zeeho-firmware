// 功能：显示 cpuinfo_cur_freq。
// 名称：show_cpuinfo_cur_freq
// 地址：0xc05f18a4
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

int show_cpuinfo_cur_freq(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  uint param2;
  int iVar4;

  param2 = __cpufreq_get();
  cVar3 = s_<unknown>_c077c630[10];
  uVar2 = s_<unknown>_c077c630._8_2_;
  uVar1 = s_<unknown>_c077c630._4_4_;
  if (param2 == 0) {
    *(undefined4 *)param_2 = s_<unknown>_c077c630._0_4_;
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined2 *)(param_2 + 8) = uVar2;
    param_2[10] = cVar3;
    return 10;
  }
  iVar4 = sprintf(param_2,s_3x_tables___s_tables___s__u_targ_c0786051 + 0x47,param2);
  return iVar4;
}
