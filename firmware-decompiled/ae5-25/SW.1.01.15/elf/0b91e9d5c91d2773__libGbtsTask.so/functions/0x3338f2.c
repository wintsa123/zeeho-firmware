// 功能：内嵌驱动 0x123d4 config_init_key，检查文件名后在互斥锁内打开配置文件，逐项构造配置缓存。
// 名称：FUN_003338f2
// 地址：0x3338f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x223d4。
void FUN_003338f2(char *param_1)

{
  char cVar1;
  FILE *__stream;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *__src;
  void *__dest;
  char local_420 [1024];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] config_init_key fail%s","\n");
    }
  }
  else {
    strcpy(filename,param_1);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00132e24);
    __stream = fopen(filename,"r");
    if (__stream == (FILE *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] open %s error%s",filename,"\n");
      }
    }
    else {
      DAT_00132e3c = malloc(0x18e70);
      if (DAT_00132e3c == (void *)0x0) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] config is malloc fail%s","\n");
        }
        fclose(__stream);
      }
      else {
        memset(DAT_00132e3c,0,0x18e70);
        iVar2 = 0;
        while (pcVar5 = fgets(local_420,0x400,__stream), pcVar5 != (char *)0x0) {
          pcVar5 = strchr(local_420,0x3d);
          if (pcVar5 != (char *)0x0) {
            if (pcVar5 == local_420) {
              iVar3 = driver_get_log_level();
              if (0 < iVar3) {
                fprintf(stderr,"[GOC-E] empty key:%s%s",local_420,"\n");
              }
            }
            else {
              *pcVar5 = '\0';
              for (__src = local_420;
                  ((cVar1 = *__src, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                  (pcVar6 = pcVar5, cVar1 == '\n')); __src = __src + 1) {
              }
              while ((pcVar6 = pcVar6 + -1, __src < pcVar6 &&
                     (((cVar1 = *pcVar6, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                      (cVar1 == '\n'))))) {
                *pcVar6 = '\0';
              }
              do {
                do {
                  pcVar5 = pcVar5 + 1;
                  cVar1 = *pcVar5;
                } while (cVar1 == '\t' || cVar1 == ' ');
              } while ((cVar1 == '\r') || (cVar1 == '\n'));
              sVar4 = strlen(pcVar5);
              for (pcVar6 = pcVar5 + (sVar4 - 1);
                  (pcVar5 < pcVar6 &&
                  (((cVar1 = *pcVar6, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                   (cVar1 == '\n')))); pcVar6 = pcVar6 + -1) {
                *pcVar6 = '\0';
              }
              if ((*__src != '\0') && (*pcVar5 != '\0')) {
                for (; (iVar2 < 1000 && (*(char *)((int)DAT_00132e3c + iVar2 * 0x66) != '\0'));
                    iVar2 = iVar2 + 1) {
                }
                if (999 < iVar2) {
                  iVar3 = driver_get_log_level();
                  if (0 < iVar3) {
                    fprintf(stderr,"[GOC-E] empty_config_pos:%d%s",iVar2,"\n");
                  }
                  break;
                }
                sVar4 = strlen(local_420);
                if (0x32 < (int)sVar4) {
                  sVar4 = 0x32;
                }
                __dest = (void *)(iVar2 * 0x66 + (int)DAT_00132e3c);
                memcpy(__dest,__src,sVar4);
                *(undefined1 *)((int)__dest + sVar4) = 0;
                sVar4 = strlen(pcVar5);
                if (0x32 < (int)sVar4) {
                  sVar4 = 0x32;
                }
                memcpy((void *)((int)__dest + 0x33),pcVar5,sVar4);
                *(undefined1 *)((int)__dest + sVar4 + 0x33) = 0;
              }
            }
          }
        }
        fclose(__stream);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
      }
    }
  }
  return;
}
