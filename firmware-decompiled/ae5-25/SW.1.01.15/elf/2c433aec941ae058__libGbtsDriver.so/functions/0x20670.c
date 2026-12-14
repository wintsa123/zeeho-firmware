// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、driver_get_log_level、get_day_of_month、fprintf、sleep，使用字符串 "[GOC-E] heart handle %d,time:%d%s"，并访问全局量 DAT_00131548，根据条件分支处理。
// 名称：FUN_00020670
// 地址：0x20670
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00020670(void)

{
  byte bVar1;
  bool bVar2;
  FILE *param0;
  size_t sVar3;
  int iVar4;
  char *param2;
  char acStack_10c [252];

  sVar3 = strlen(&DAT_00131548);
  bVar1 = (&DAT_00131547)[sVar3];
  iVar4 = driver_get_log_level();
  param0 = stderr;
  if (0 < iVar4) {
    iVar4 = get_day_of_month();
    fprintf(param0,"[GOC-E] heart handle %d,time:%d%s",iVar4,bVar1 - 0x30,"\n");
  }
  iVar4 = get_day_of_month();
  if (iVar4 == bVar1 - 0x30) {
    sleep(600);
  }
  else {
    sleep(18000);
  }
  do {
    iVar4 = FUN_0001bea8(g_custom_code,&DAT_00131548,&DAT_00132b38);
    if (iVar4 < 0) {
      bVar2 = true;
    }
    else if (iVar4 == 1) {
      iVar4 = driver_get_log_level();
      if (iVar4 < 1) {
        bVar2 = false;
      }
      else {
        fprintf(stderr,"[GOC-E] current device ok%s","\n");
        bVar2 = false;
      }
    }
    else if (iVar4 == 2) {
      memset(acStack_10c,0,0xfa);
      param2 = (char *)driver_get_goc_dir();
      sprintf(acStack_10c,"%s/.goc_database",param2);
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] ...%s","\n");
      }
      bVar2 = false;
      DAT_001316b0 = 0;
      FUN_0001b394();
      remove(acStack_10c);
    }
    else {
      bVar2 = false;
    }
    sleep(0x1e);
  } while (bVar2);
  return;
}
