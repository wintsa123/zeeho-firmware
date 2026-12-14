// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011f44、printf、puts、exit、fflush，使用字符串 "Got a reply for service %s.%s%s:"，并访问全局量 DAT_0002a12c，根据条件分支处理。
// 名称：FUN_00012fe6
// 地址：0x12fe6
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012fe6(undefined4 param_1,uint param_2,int param_3,char *param_4,char *param_5,
                 char *param_6)

{
  FUN_00011f44(stdout);
  printf("Got a reply for service %s.%s%s: ",param_4,param_5,param_6);
  if (param_3 == 0) {
    if ((param_2 & 2) == 0) {
      puts("Name registration removed");
    }
    else {
      puts("Name now registered and active");
    }
    if (((DAT_0002a12c == 0x41) || (DAT_0002a12c == 0x55)) || (DAT_0002a12c == 0x4e)) {
      DAT_0002a114 = 5;
    }
  }
  else {
    if (param_3 == -0x1000c) {
      puts("Name in use, please choose another");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    printf("Error %d\n",param_3);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
