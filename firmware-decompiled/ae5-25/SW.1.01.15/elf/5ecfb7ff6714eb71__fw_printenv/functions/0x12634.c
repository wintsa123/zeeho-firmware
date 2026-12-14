// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、printf，使用字符串 "sdxb"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012634
// 地址：0x12634
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00012634(byte *param_1)

{
  byte param1;
  char *pcVar1;
  char *pcVar2;

  param1 = *param_1;
  pcVar2 = (char *)0x0;
  if (param1 != 0) {
    pcVar1 = strchr("sdxb",(uint)param1);
    pcVar2 = pcVar1 + -0x139a4;
    if (pcVar1 == (char *)0x0) {
      printf("## Warning: Unknown environment variable type \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}
