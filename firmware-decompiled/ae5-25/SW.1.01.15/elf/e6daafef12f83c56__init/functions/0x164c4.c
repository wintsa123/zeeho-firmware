// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 opendir、FUN_00016428、readdir64、strtol、snprintf，使用字符串 "/proc"，并访问全局量 DAT_0003db88，根据条件分支处理。
// 名称：FUN_000164c4
// 地址：0x164c4
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000164c4(void)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  long param3;
  int __fd;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *local_84c;
  char acStack_848 [32];
  char acStack_828 [1024];
  char acStack_428 [1028];

  __dirp = opendir("/proc");
  FUN_00016428(&DAT_0003db88);
  while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
    param3 = strtol(pdVar1->d_name,&local_84c,10);
    if (((local_84c != (char *)0x0) && (pdVar1->d_name < local_84c)) && (*local_84c == '\0')) {
      snprintf(acStack_848,0x20,"/proc/%d/cmdline",param3);
      FUN_00016384(acStack_848,acStack_428,0x400);
      snprintf(acStack_848,0x20,"/proc/%d/stat",param3);
      __fd = open64(acStack_848,0);
      if (-1 < __fd) {
        __s_01 = acStack_828;
        sVar2 = FUN_00016360(__fd,__s_01,0x3ff);
        close(__fd);
        if (0 < (int)sVar2) {
          sVar3 = strlen(acStack_428);
          if (sVar3 != 0) {
            __s_01[sVar2] = '\0';
            __s = strchr(__s_01,0x28);
            __s_00 = strchr(__s,0x29);
            FUN_000163d8(&DAT_0003db88,__s_01,__s + (1 - (int)__s_01));
            sVar2 = strlen(acStack_428);
            FUN_000163d8(&DAT_0003db88,acStack_428,sVar2);
            sVar2 = strlen(__s_00);
            __s_01 = __s_00;
          }
          FUN_000163d8(&DAT_0003db88,__s_01,sVar2);
        }
      }
    }
  }
  closedir(__dirp);
  FUN_000163d8(&DAT_0003db88,"\n",1);
  return;
}
