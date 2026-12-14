// 功能：实现 file_access_check：检查条件或比较数据并返回判断结果；调用 driver_get_goc_dir、strcmp、driver_get_log_level、fprintf、fopen，使用字符串 "[GOC-D] start check file%s"，并访问全局量 LAB_0001f20c，根据条件分支处理。
// 名称：file_access_check
// 地址：0x1f200
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void file_access_check(void)

{
  char *pcVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  char acStack_114 [252];

LAB_0001f20c:
  while( true ) {
    while( true ) {
      pcVar1 = (char *)driver_get_goc_dir();
      iVar2 = strcmp((char *)&DAT_00132a3c,pcVar1);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] start check file%s","\n");
      }
      __stream = fopen("/proc/mounts","r");
      if (__stream != (FILE *)0x0) break;
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] open mounts error3%s","\n");
      }
      sleep(2);
    }
    pcVar1 = malloc(1000);
    if (pcVar1 != (char *)0x0) break;
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] mounts malloc is null%s","\n");
    }
    fclose(__stream);
    sleep(2);
  }
  memset(pcVar1,0,1000);
LAB_0001f40c:
  do {
    pcVar3 = fgets(pcVar1,999,__stream);
    if (pcVar3 == (char *)0x0) break;
    pcVar3 = strstr(pcVar1,(char *)&DAT_00132a3c);
    if (pcVar3 != (char *)0x0) {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] fonud mount dir%s","\n");
      }
      free(pcVar1);
      fclose(__stream);
      return;
    }
    iVar2 = strcmp((char *)&DAT_00132a3c,"/storage/emulated");
    if (iVar2 != 0) {
      memset(acStack_114,0,0xfa);
      strncpy(acStack_114,(char *)&DAT_00132a3c,0xfa);
      pcVar3 = strrchr(acStack_114,0x2f);
      if ((pcVar3 != (char *)0x0) && (pcVar3 != acStack_114)) {
        *pcVar3 = '\0';
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] _database_dir2:%s%s",acStack_114,"\n");
        }
        pcVar3 = strstr(pcVar1,acStack_114);
        if (pcVar3 != (char *)0x0) {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] found db dir 1%s","\n");
          }
          free(pcVar1);
          fclose(__stream);
          return;
        }
        iVar2 = strcmp(acStack_114,"/storage/emulated");
        if (iVar2 == 0) goto LAB_0001f40c;
        pcVar3 = strrchr(acStack_114,0x2f);
        if ((pcVar3 != (char *)0x0) && (pcVar3 != acStack_114)) {
          *pcVar3 = '\0';
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] _database_dir3:%s%s",acStack_114,"\n");
          }
          pcVar3 = strstr(pcVar1,acStack_114);
          if (pcVar3 != (char *)0x0) {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] found db dir 2%s","\n");
            }
            free(pcVar1);
            fclose(__stream);
            return;
          }
        }
      }
      memset(pcVar1,0,1000);
    }
  } while( true );
  free(pcVar1);
  fclose(__stream);
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] file not mount%s","\n");
  }
  sleep(2);
  goto LAB_0001f20c;
}
