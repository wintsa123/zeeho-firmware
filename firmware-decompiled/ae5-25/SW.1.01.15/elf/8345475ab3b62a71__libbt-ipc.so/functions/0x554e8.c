// 功能：把日志数据追加写入按日期命名的日志文件：构造路径、打开/创建文件并写入带时间戳内容。
// 名称：log_file_write
// 地址：0x554e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void log_file_write(void *param_1,size_t param_2)

{
  char *pcVar1;
  long lVar2;
  tm *__tp;
  size_t sVar3;
  int iVar4;
  size_t sVar5;
  time_t local_60;
  timeval local_5c;
  char acStack_54 [20];
  char acStack_40 [44];

  pcVar1 = (char *)get_global_config(4);
  if (*pcVar1 != '\0') {
    if (DAT_00159b20 == '\0') {
      pcVar1 = (char *)get_global_config(4);
      strcpy(&DAT_00159b20,pcVar1);
      iVar4 = access(&DAT_00159b20,4);
      if (iVar4 != 0) {
        mkdir(&DAT_00159b20,0x1ff);
      }
      sVar5 = strlen(&DAT_00159b20);
      sVar3 = sVar5;
      if (*(char *)((int)&DAT_00159b1c + sVar5 + 3) != '/') {
        sVar3 = sVar5 + 1;
        *(undefined2 *)(&DAT_00159b20 + sVar5) = 0x2f;
      }
      *(undefined4 *)(&DAT_00159b20 + sVar3) = 0x2e676f6c;
      *(undefined4 *)(&DAT_00159b24 + sVar3) = 0x747874;
    }
    if (DAT_00159b60 == (FILE *)0x0) {
      DAT_00159b60 = fopen(&DAT_00159b20,"w+");
      chmod(&DAT_00159b20,0x1b6);
      if (DAT_00159b60 == (FILE *)0x0) {
        return;
      }
    }
    fseek(DAT_00159b60,0,2);
    lVar2 = ftell(DAT_00159b60);
    if (500000 < lVar2) {
      fseek(DAT_00159b60,0,0);
      truncate(&DAT_00159b20,0);
    }
    gettimeofday(&local_5c,(__timezone_ptr_t)0x0);
    local_60 = local_5c.tv_sec;
    __tp = localtime(&local_60);
    if (__tp != (tm *)0x0) {
      strftime(acStack_54,0x14,"[%H:%M:%S",__tp);
      sprintf(acStack_40,"%s.%03u] ",acStack_54,local_5c.tv_usec / 1000 & 0xffff);
      sVar3 = strlen(acStack_40);
      fwrite(acStack_40,sVar3,1,DAT_00159b60);
    }
    fwrite(param_1,param_2,1,DAT_00159b60);
  }
  return;
}
