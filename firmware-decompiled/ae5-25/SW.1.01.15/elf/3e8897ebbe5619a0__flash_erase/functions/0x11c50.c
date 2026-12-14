// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、opendir、__errno_location、fprintf、readdir，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB_00011dd0，根据条件分支处理。
// 名称：FUN_00011c50
// 地址：0x11c50
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c50(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  FILE *param0;
  size_t sVar2;
  DIR *__dirp;
  dirent *pdVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  int aiStack_130 [2];
  char acStack_128 [4];
  int local_124;
  undefined1 auStack_120 [256];

  sVar2 = strlen((char *)*param_2);
  iVar1 = -(sVar2 + 0x11 & 0xfffffff8);
  __dirp = opendir((char *)*param_1);
  if (__dirp == (DIR *)0x0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    if (iVar4 == 2) {
      *piVar5 = 0;
      return 0;
    }
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",(char *)*param_1);
  }
  else {
    pcVar7 = acStack_128 + iVar1;
    do {
      pdVar3 = readdir(__dirp);
      pcVar6 = pdVar3->d_name;
      if (pdVar3 == (dirent *)0x0) {
        iVar4 = closedir(__dirp);
        if (iVar4 == 0) {
          return 0;
        }
        goto LAB_00011dd0;
      }
      sVar2 = strlen(pcVar6);
      if (0xfe < sVar2) {
        *(char **)((int)aiStack_130 + iVar1) = pcVar6;
        fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libmtd",(char *)*param_1,
                *(char **)((int)aiStack_130 + iVar1));
        piVar5 = __errno_location();
        *piVar5 = 0x16;
        closedir(__dirp);
        return 0xffffffff;
      }
      iVar4 = __isoc99_sscanf(pcVar6,"mtd%d%s",&local_124,auStack_120);
    } while (iVar4 != 1);
    iVar4 = closedir(__dirp);
    if (iVar4 == 0) {
      if (local_124 == -1) {
        return 0;
      }
      sprintf(pcVar7,(char *)*param_2,local_124);
      iVar4 = open(pcVar7,0x80000);
      if (iVar4 == -1) {
        return 0;
      }
      iVar4 = close(iVar4);
      if (iVar4 == 0) {
        return 1;
      }
      piVar5 = __errno_location();
      pcVar6 = "%s: error!: close failed on \"%s\"\n";
      iVar4 = *piVar5;
    }
    else {
LAB_00011dd0:
      piVar5 = __errno_location();
      pcVar7 = (char *)*param_1;
      pcVar6 = "%s: error!: closedir failed on \"%s\"\n";
      iVar4 = *piVar5;
    }
    fprintf(stderr,pcVar6,"libmtd",pcVar7);
  }
  param0 = stderr;
  pcVar7 = strerror(iVar4);
  *(int *)((int)aiStack_130 + iVar1) = iVar4;
  *(char **)((int)aiStack_130 + iVar1 + 4) = pcVar7;
  fprintf(param0,"%*serror %d (%s)\n",8,"",*(int *)((int)aiStack_130 + iVar1),
          *(char **)((int)aiStack_130 + iVar1 + 4));
  return 0xffffffff;
}
