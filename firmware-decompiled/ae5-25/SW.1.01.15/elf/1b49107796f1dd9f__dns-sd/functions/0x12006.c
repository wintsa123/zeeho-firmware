// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime_r、strftime，使用字符串 "%Y%m%d%H%M%S"。
// 名称：FUN_00012006
// 地址：0x12006
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012006(time_t param_1,char *param_2,size_t param_3)

{
  time_t local_38;
  tm tStack_34;

  local_38 = param_1;
  gmtime_r(&local_38,&tStack_34);
  strftime(param_2,param_3,"%Y%m%d%H%M%S",&tStack_34);
  return;
}
