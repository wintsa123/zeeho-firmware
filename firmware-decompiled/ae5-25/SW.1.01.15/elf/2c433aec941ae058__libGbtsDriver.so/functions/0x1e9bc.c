// 功能：保存 server_database。
// 名称：save_server_database
// 地址：0x1e9bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void save_server_database(void *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  ulong uVar6;
  char acStack_25c [252];
  char acStack_160 [252];
  undefined4 local_64;
  undefined4 local_60;
  char local_5c [40];
  undefined4 local_34 [3];
  undefined4 local_28;
  undefined1 uStack_25;
  undefined2 local_24;

  if (param_2 == 0x20) {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_28 = 0;
    local_24 = 0;
    local_5c[0] = '\0';
    local_5c[1] = '\0';
    local_5c[2] = '\0';
    local_5c[3] = '\0';
    local_5c[4] = '\0';
    local_5c[5] = '\0';
    local_5c[6] = '\0';
    local_5c[7] = '\0';
    local_5c[8] = '\0';
    local_5c[9] = '\0';
    local_5c[10] = '\0';
    local_5c[0xb] = '\0';
    local_5c[0xc] = '\0';
    local_5c[0xd] = '\0';
    local_5c[0xe] = '\0';
    local_5c[0xf] = '\0';
    local_5c[0x10] = '\0';
    local_5c[0x11] = '\0';
    local_5c[0x12] = '\0';
    local_5c[0x13] = '\0';
    local_5c[0x14] = '\0';
    local_5c[0x15] = '\0';
    local_5c[0x16] = '\0';
    local_5c[0x17] = '\0';
    local_5c[0x18] = '\0';
    local_5c[0x19] = '\0';
    local_5c[0x1a] = '\0';
    local_5c[0x1b] = '\0';
    local_5c[0x1c] = '\0';
    local_5c[0x1d] = '\0';
    local_5c[0x1e] = '\0';
    local_5c[0x1f] = '\0';
    local_5c[0x20] = '\0';
    local_5c[0x21] = '\0';
    local_5c[0x22] = '\0';
    local_5c[0x23] = '\0';
    local_5c[0x24] = '\0';
    local_5c[0x25] = '\0';
    local_5c[0x26] = '\0';
    local_5c[0x27] = '\0';
    memcpy(local_5c,param_1,0x20);
    for (iVar2 = 0; iVar2 < 0x10; iVar2 = iVar2 + 1) {
      sVar5 = strlen(local_5c);
      uVar6 = strtoul(local_5c + (sVar5 - 2),(char **)0x0,0x10);
      *(char *)((int)local_34 + (0xf - iVar2)) = (char)uVar6;
      local_5c[sVar5 - 2] = '\0';
    }
    if ((char)DAT_001315b4 == '\0') {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] database_path is 0%s","\n");
      }
    }
    else {
      unlink((char *)&DAT_001315b4);
    }
    iVar2 = access((char *)&DAT_001315b4,0);
    if ((iVar2 == 0) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
      fprintf(stderr,"[GOC-E] file access %s%s",(char *)&DAT_001315b4,"\n");
    }
    iVar2 = open((char *)&DAT_001315b4,0x42,0x180);
    if (iVar2 == -1) {
      iVar2 = driver_get_log_level();
      pFVar1 = stderr;
      if (0 < iVar2) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        fprintf(pFVar1,"[GOC-E] create %s file error:%s\n%s",(char *)&DAT_001315b4,pcVar4,"");
      }
    }
    else {
      local_60 = 0xfffafbfc;
      local_64 = 0xfafdfeff;
      write(iVar2,&local_60,4);
      sVar5 = strlen(&DAT_00131548);
      uVar6 = strtoul(&DAT_00131547 + sVar5,(char **)0x0,0x10);
      local_24 = CONCAT11(local_24._1_1_,(char)uVar6);
      local_24 = CONCAT11(*(undefined1 *)((int)local_34 + (uVar6 & 0xff)),(char)uVar6);
      sVar5 = strlen(&DAT_00131548);
      *(undefined *)((int)local_34 + (uVar6 & 0xff)) = (&DAT_00131547)[sVar5];
      write(iVar2,local_34,0x12);
      write(iVar2,&local_64,4);
      fsync(iVar2);
      close(iVar2);
      memset(acStack_160,0,0xfa);
      pcVar4 = (char *)driver_get_goc_dir();
      sprintf(acStack_160,"%s/.goc_database",pcVar4);
      iVar2 = strcmp((char *)&DAT_001315b4,acStack_160);
      if (iVar2 == 0) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] strcmp err%s","\n");
        }
      }
      else {
        while( true ) {
          pcVar4 = (char *)driver_get_goc_dir();
          iVar2 = access(pcVar4,0);
          if (iVar2 == 0) break;
          iVar2 = driver_get_log_level();
          pFVar1 = stderr;
          if (0 < iVar2) {
            pcVar4 = (char *)driver_get_goc_dir();
            fprintf(pFVar1,"[GOC-E] access dir %s err,will remkdir%s",pcVar4,"\n");
          }
          pcVar4 = (char *)driver_get_goc_dir();
          mkdir(pcVar4,0x1b6);
          sleep(1);
        }
        usleep(100000);
        memset(acStack_25c,0,0xfa);
        pcVar4 = (char *)driver_get_goc_dir();
        sprintf(acStack_25c,"%s/.goc_database",pcVar4);
        copy_file(&DAT_001315b4,acStack_25c);
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] lic err len%s","\n");
    }
  }
  return;
}
