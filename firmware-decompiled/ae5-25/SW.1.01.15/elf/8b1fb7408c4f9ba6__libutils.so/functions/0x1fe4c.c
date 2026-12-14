// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __android_log_print、snprintf、fopen64、fgets、fclose，使用字符串 "ProcessCallStack"，并访问全局量 LAB_0001fe9c，根据条件分支处理。
// 名称：FUN_0001fe4c
// 地址：0x1fe4c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void FUN_0001fe4c(int *param_1,int param_2,int param_3)

{
  FILE *__stream;
  char *pcVar1;
  char acStack_1418 [1024];
  char acStack_1018 [4096];

  if (param_3 == 0) {
    __android_log_print(5,"ProcessCallStack","%s: timeStr was NULL","dumpProcessHeader");
    return;
  }
  snprintf(acStack_1018,0x1000,"/proc/%d/cmdline",param_2);
  __stream = fopen64(acStack_1018,"r");
  if (__stream != (FILE *)0x0) {
    pcVar1 = fgets(acStack_1418,0x400,__stream);
    fclose(__stream);
    if (pcVar1 != (char *)0x0) goto LAB_0001fe9c;
  }
  pcVar1 = "<unknown>";
LAB_0001fe9c:
  (**(code **)*param_1)(param_1,&DAT_00020664);
  (**(code **)*param_1)(param_1,&DAT_00020664);
  (**(code **)(*param_1 + 4))(param_1,"----- pid %d at %s -----",param_2,param_3);
  (**(code **)(*param_1 + 4))(param_1,"Cmd line: %s",pcVar1);
  return;
}
