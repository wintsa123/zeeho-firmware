// 功能：实现 av_parse_cpu_caps：解析输入并执行相应处理流程；调用 av_opt_eval_flags，操作全局量 PTR_s_cpuflags_00059e24、DAT_00057990。
// 名称：av_parse_cpu_caps
// 地址：0x1ca50
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_parse_cpu_caps(undefined4 param_1,undefined4 param_2)

{
  undefined **local_14 [2];

  local_14[0] = &PTR_s_cpuflags_00059e24;
  av_opt_eval_flags(local_14,&DAT_00057990,param_2,param_1);
  return;
}
