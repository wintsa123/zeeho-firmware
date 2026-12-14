// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN_00030494、opendir、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_000304d0
// 地址：0x304d0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_000304d0(char *param_1,int *param_2,char *param_3)

{
  FILE *param0;
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  __pid_t param2;
  size_t sVar5;
  char *__nptr;
  size_t __nmemb;
  uint local_34;
  uint local_30;
  char *local_2c [2];

  param0 = stderr;
  if (DAT_0004f8a4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    FUN_00030494("scan dir: %s",param_1);
  }
  __dirp = opendir(param_1);
  __nmemb = 0;
  if (__dirp != (DIR *)0x0) {
    free((void *)*param_2);
    local_34 = 0;
    *param_2 = 0;
    sVar5 = 0;
LAB_00030510:
    __nmemb = sVar5;
    pdVar1 = readdir64(__dirp);
    sVar5 = __nmemb;
    if (pdVar1 != (dirent64 *)0x0) {
      while ((pdVar1->d_type == '\0' || (pdVar1->d_type - 6 & 0xfb) == 0 &&
             ((__nptr = pdVar1->d_name, pdVar1->d_name[0] != '.' || (pdVar1->d_name[1] != '\0')))))
      {
        if ((pdVar1->d_name[0] == '.') && (pdVar1->d_name[1] == '.')) {
          if (pdVar1->d_name[2] == '\0') break;
          if (param_3 == (char *)0x0) goto LAB_000305b0;
LAB_00030546:
          iVar2 = __isoc99_sscanf(__nptr,&DAT_0003c1a8,&local_30);
          if (iVar2 != 1) break;
        }
        else {
          if (param_3 != (char *)0x0) goto LAB_00030546;
LAB_000305b0:
          local_2c[0] = param_3;
          piVar3 = __errno_location();
          *piVar3 = (int)param_3;
          local_30 = strtol(__nptr,local_2c,10);
          if ((__nptr == local_2c[0]) ||
             (((local_2c[0] != (char *)0x0 && (*local_2c[0] != '\0')) || (*piVar3 != 0)))) break;
        }
        if (local_30 < 8) break;
        __nmemb = sVar5 + 1;
        if (local_34 < __nmemb) {
          local_34 = local_34 + 1;
          pvVar4 = realloc((void *)*param_2,local_34 * 4);
          if (pvVar4 == (void *)0x0) {
            free((void *)*param_2);
            *param_2 = 0;
            closedir(__dirp);
            return 0xffffffff;
          }
          *param_2 = (int)pvVar4;
          *(uint *)((int)pvVar4 + sVar5 * 4) = local_30;
        }
        else {
          if (*param_2 == 0) break;
          *(uint *)(*param_2 + sVar5 * 4) = local_30;
        }
        pdVar1 = readdir64(__dirp);
        sVar5 = __nmemb;
        if (pdVar1 == (dirent64 *)0x0) goto LAB_0003057c;
      }
      goto LAB_00030510;
    }
LAB_0003057c:
    if ((__nmemb != 0) && ((void *)*param_2 != (void *)0x0)) {
      qsort((void *)*param_2,__nmemb,4,(__compar_fn_t)&LAB_00030334_1);
    }
    closedir(__dirp);
  }
  return __nmemb;
}
