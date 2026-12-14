// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00011f44、fflush，使用字符串 "Rmv"，并访问全局量 DAT_0002a148，根据条件分支处理。
// 名称：FUN_00012af4
// 地址：0x12af4
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012af4(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 char *param_6,char *param_7)

{
  int iVar1;
  char *param1;
  bool bVar2;

  if ((param_2 & 2) == 0) {
    param1 = "Rmv";
  }
  else {
    param1 = "Add";
  }
  iVar1 = DAT_0002a148 + 1;
  bVar2 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar1;
  if (bVar2) {
    printf("Timestamp     A/R    Flags  if %-20s %-20s %s\n","Domain","Service Type","Instance Name"
          );
  }
  FUN_00011f44(stdout);
  if (param_4 == 0) {
    printf("%s %8X %3d %-20s %-20s %s\n",param1,param_2,param_3,param_7,param_6,param_5);
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
