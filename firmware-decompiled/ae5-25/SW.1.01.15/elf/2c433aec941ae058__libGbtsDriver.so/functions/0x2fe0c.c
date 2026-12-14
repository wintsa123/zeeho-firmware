// 功能：实现 config_init_qcom：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、memset、fopen、pthread_mutex_unlock、driver_get_log_level，使用字符串 "/etc/GocPcmConfQcom.ini"，并访问全局量 DAT_00143bc8，根据条件分支处理。
// 名称：config_init_qcom
// 地址：0x2fe0c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 config_init_qcom(void)

{
  char cVar1;
  FILE *__stream;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *__src;
  char local_428 [1028];

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00143bc8);
  memset(&DAT_00143be0,0,0x1f90);
  __stream = fopen("/etc/GocPcmConfQcom.ini","r");
  if (__stream == (FILE *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00143bc8);
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] open %s error%s","/etc/GocPcmConfQcom.ini","\n");
      uVar3 = FUN_00030006(0);
      return uVar3;
    }
    uVar3 = 0;
  }
  else {
    iVar2 = 0;
    while (pcVar6 = fgets(local_428,0x400,__stream), pcVar6 != (char *)0x0) {
      pcVar6 = strchr(local_428,0x3d);
      if (pcVar6 != (char *)0x0) {
        if (pcVar6 == local_428) {
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf(stderr,"[GOC-E] empty key:%s%s",local_428,"\n");
          }
        }
        else {
          *pcVar6 = '\0';
          for (__src = local_428;
              ((cVar1 = *__src, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
              (pcVar7 = pcVar6, cVar1 == '\n')); __src = __src + 1) {
          }
          while ((pcVar7 = pcVar7 + -1, __src < pcVar7 &&
                 (((cVar1 = *pcVar7, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                  (cVar1 == '\n'))))) {
            *pcVar7 = '\0';
          }
          do {
            do {
              pcVar6 = pcVar6 + 1;
              cVar1 = *pcVar6;
            } while (cVar1 == '\t' || cVar1 == ' ');
          } while ((cVar1 == '\r') || (cVar1 == '\n'));
          sVar5 = strlen(pcVar6);
          for (pcVar7 = pcVar6 + (sVar5 - 1);
              (pcVar6 < pcVar7 &&
              (((cVar1 = *pcVar7, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
               (cVar1 == '\n')))); pcVar7 = pcVar7 + -1) {
            *pcVar7 = '\0';
          }
          if ((*__src != '\0') && (*pcVar6 != '\0')) {
            for (; (iVar2 < 0x28 && ((&DAT_00143be0)[iVar2 * 0xca] != '\0')); iVar2 = iVar2 + 1) {
            }
            if (0x27 < iVar2) {
              iVar4 = driver_get_log_level();
              if (0 < iVar4) {
                fprintf(stderr,"[GOC-E] empty_config_pos:%d%s",iVar2,"\n");
              }
              break;
            }
            sVar5 = strlen(local_428);
            if (100 < (int)sVar5) {
              sVar5 = 100;
            }
            memcpy(&DAT_00143be0 + iVar2 * 0xca,__src,sVar5);
            (&DAT_00143be0)[iVar2 * 0xca + sVar5] = 0;
            sVar5 = strlen(pcVar6);
            if (100 < (int)sVar5) {
              sVar5 = 100;
            }
            memcpy(&DAT_00143c45 + iVar2 * 0xca,pcVar6,sVar5);
            (&DAT_00143c45)[iVar2 * 0xca + sVar5] = 0;
          }
        }
      }
    }
    fclose(__stream);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00143bc8);
    uVar3 = 1;
  }
  return uVar3;
}
