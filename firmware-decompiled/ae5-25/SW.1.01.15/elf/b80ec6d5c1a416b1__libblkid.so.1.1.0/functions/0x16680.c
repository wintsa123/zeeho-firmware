// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fgets、feof、strchr、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_00016680
// 地址：0x16680
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00016680(FILE *param_1,int param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  __pid_t _Var7;
  char cVar8;
  char local_2028 [8196];

  do {
    pcVar2 = fgets(local_2028,0x2000,param_1);
    if (pcVar2 == (char *)0x0) {
      iVar3 = feof(param_1);
      return -(uint)(iVar3 == 0);
    }
    pcVar2 = strchr(local_2028,10);
    if (pcVar2 == (char *)0x0) {
      iVar3 = feof(param_1);
      pFVar1 = stderr;
      if (iVar3 == 0) {
        if (DAT_0004f5b4 << 0x1c < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","CONFIG");
          FUN_00016648("config file: missing newline at line \'%s\'.",local_2028);
          return -1;
        }
        return -1;
      }
      sVar4 = strlen(local_2028);
      pcVar2 = local_2028 + sVar4;
    }
    *pcVar2 = '\0';
    if ((local_2028 <= pcVar2 + -1) && (pcVar2[-1] == '\r')) {
      pcVar2[-1] = '\0';
    }
    pcVar2 = local_2028;
    cVar8 = local_2028[0];
    if (local_2028[0] == '\t' || local_2028[0] == ' ') {
      do {
        pcVar2 = pcVar2 + 1;
        cVar8 = *pcVar2;
      } while (cVar8 == '\t' || cVar8 == ' ');
    }
  } while (cVar8 == '#' || cVar8 == '\0');
  iVar3 = strncmp(pcVar2,"SEND_UEVENT=",0xc);
  if (iVar3 == 0) {
    if (pcVar2[0xc] != '\0') {
      iVar3 = strcasecmp(pcVar2 + 0xc,"yes");
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0xc) = 1;
        return 0;
      }
      *(undefined4 *)(param_2 + 0xc) = 0;
      return 0;
    }
  }
  else {
    iVar3 = strncmp(pcVar2,"CACHE_FILE=",0xb);
    if (iVar3 == 0) {
      if (pcVar2[0xb] != '\0') {
        pcVar2 = strdup(pcVar2 + 0xb);
        *(char **)(param_2 + 0x10) = pcVar2;
        return 0;
      }
    }
    else {
      iVar3 = strncmp(pcVar2,"EVALUATE=",9);
      pFVar1 = stderr;
      if (iVar3 != 0) {
        if (DAT_0004f5b4 << 0x1c < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","CONFIG");
          FUN_00016648("config file: unknown option \'%s\'.",pcVar2);
          return -1;
        }
        return -1;
      }
      if (pcVar2[9] != '\0') {
        pcVar2 = pcVar2 + 9;
        iVar3 = *(int *)(param_2 + 8);
        do {
          if (1 < iVar3) {
LAB_0001683e:
            pFVar1 = stderr;
            if (DAT_0004f5b4 << 0x1c < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","CONFIG");
              FUN_00016648("config file: unknown evaluation method \'%s\'.",pcVar2);
              return -1;
            }
            return -1;
          }
          pcVar5 = strchr(pcVar2,0x2c);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
          }
          iVar6 = strcmp(pcVar2,"udev");
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + iVar3 * 4) = 0;
          }
          else {
            iVar6 = strcmp(pcVar2,"scan");
            if (iVar6 != 0) goto LAB_0001683e;
            *(undefined4 *)(param_2 + iVar3 * 4) = 1;
          }
          iVar3 = iVar3 + 1;
          *(int *)(param_2 + 8) = iVar3;
        } while ((pcVar5 != (char *)0x0) && (pcVar2 = pcVar5 + 1, pcVar5[1] != '\0'));
      }
    }
  }
  return 0;
}
