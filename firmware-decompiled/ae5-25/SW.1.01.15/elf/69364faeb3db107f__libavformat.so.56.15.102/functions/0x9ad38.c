// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、av_strerror、av_log，使用字符串 "%s: %s "。
// 名称：FUN_0009ad38
// 地址：0x9ad38
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009ad38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 auStack_7c [104];

  piVar1 = __errno_location();
  av_strerror(-*piVar1,auStack_7c,100);
  av_log(param_1,param_2,"%s: %s\n",param_3,auStack_7c);
  return;
}
