// 功能：实现 av_get_sample_fmt_string：查询、读取或获取所需数据；调用 snprintf，使用字符串 "name depth"，并访问全局量 DAT_00045560，根据条件分支处理。
// 名称：av_get_sample_fmt_string
// 地址：0x2e6b0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_sample_fmt_string(char *param_1,size_t param_2,int param_3)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  if (param_3 < 0) {
    snprintf(param_1,param_2,"name   depth");
    return param_1;
  }
  if (param_3 < 10) {
    param_3 = param_3 * 0x14;
    local_2c = *(undefined4 *)(&DAT_00045560 + param_3);
    uStack_28 = *(undefined4 *)(&DAT_00045564 + param_3);
    local_24 = *(int *)(&DAT_00045568 + param_3);
    uStack_20 = *(undefined4 *)(&DAT_0004556c + param_3);
    local_1c = *(undefined4 *)(&DAT_00045570 + param_3);
    snprintf(param_1,param_2,"%-6s   %2d ",(char *)&local_2c,local_24);
    return param_1;
  }
  return param_1;
}
