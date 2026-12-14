// 功能：实现 kernelLogReader：输出日志或调试信息；调用 splog::LogService::kernelLogReader、open64、__errno_location、strerror、__android_log_print，使用字符串 "/proc/kmsg"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：kernelLogReader
// 地址：0x186d8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::kernelLogReader(void*) */

undefined4 splog::LogService::kernelLogReader(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  size_t sVar7;
  int iVar8;
  char local_41;
  int local_40;
  char *local_3c;
  char *local_38;
  int *local_34;
  undefined1 *local_30;
  char **local_2c;
  undefined4 local_28;

  iVar8 = 0;
  local_40 = -1;
  local_3c = (char *)0x0;
  local_41 = '\n';
  local_40 = open64("/proc/kmsg",0);
  if (local_40 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","/proc/kmsg",pcVar2
                       );
  }
  else {
    pcVar2 = malloc(0x80);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"fail to malloc log_buffer!\n");
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    }
    else {
      local_34 = &local_40;
      local_30 = &LAB_000173d8_1;
      local_2c = &local_38;
      local_28 = 1;
      local_38 = pcVar2;
LAB_00018776:
      do {
        if (*(char *)((int)param_1 + 0x9d) == '\0') goto LAB_00018868;
        local_3c = pcVar2 + iVar8;
        sVar3 = read(local_40,local_3c,0x7f - iVar8);
        if (-1 < sVar3) {
          local_3c[sVar3] = '\0';
          if (*(char *)((int)param_1 + 0x68) == '\0') {
            sem_wait((sem_t *)((int)param_1 + 0x70));
          }
          local_3c = pcVar2;
          while (pcVar4 = local_3c, *(char *)((int)param_1 + 0x9d) != '\0') {
            pcVar5 = strchrnul(local_3c,10);
            if (*pcVar5 == '\0') {
              overlapping_strcpy(pcVar2,pcVar4);
              iVar8 = (int)pcVar5 - (int)local_3c;
              if (iVar8 < 0x7f) break;
              pcVar4 = (char *)0x0;
              iVar8 = 0;
            }
            else {
              pcVar4 = pcVar5 + 1;
              *pcVar5 = '\0';
            }
            if (*local_3c == '<') {
              pcVar5 = local_3c + 1;
              if (local_3c[1] == '\0') {
                uVar6 = 7;
                local_3c = pcVar5;
              }
              else {
                local_3c = pcVar5;
                uVar6 = strtoul(pcVar5,&local_3c,10);
              }
              if (*local_3c == '>') {
                local_3c = local_3c + 1;
              }
            }
            else {
              uVar6 = 7;
            }
            pcVar5 = local_3c;
            if (((*local_3c != '\0') && ((int)uVar6 <= *(int *)((int)param_1 + 0x58))) &&
               (*(char *)((int)param_1 + 0x6a) != '\0')) {
              sVar7 = strlen(local_3c);
              logBufWrite(param_1,pcVar5,sVar7 + 1);
              logBufWrite(param_1,&local_41,1);
            }
            if (pcVar4 == (char *)0x0) break;
            local_3c = pcVar4;
          }
          goto LAB_00018776;
        }
        piVar1 = __errno_location();
      } while (*piVar1 == 4);
      pcVar4 = strerror(*piVar1);
      __android_log_print(6,&DAT_0001bc28,"kernelLogReader read error line=%d errno:%s \n",0x75a,
                          pcVar4);
LAB_00018868:
      free(pcVar2);
    }
    close(local_40);
  }
  return 0;
}
