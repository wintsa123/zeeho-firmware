// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opendir、__errno_location、FUN_00017cdc、dirfd、readdir64，使用字符串 "/media/flash/nvm"，并访问全局量 LAB_00013558，根据条件分支处理。
// 名称：FUN_000134c8
// 地址：0x134c8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000134c8(void)

{
  DIR *__dirp;
  int __fd;
  dirent64 *pdVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  char *__s2;
  undefined1 auStack_110 [16];
  uint local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  undefined1 auStack_a8 [132];

  __dirp = opendir("/media/flash/nvm");
  if (__dirp == (DIR *)0x0) {
    piVar3 = __errno_location();
    FUN_00017cdc(3,"<3>init: Unable to open persistent property directory %s errno: %d\n",
                 "/media/flash/nvm",*piVar3);
  }
  else {
    __fd = dirfd(__dirp);
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      __s2 = pdVar1->d_name;
      iVar2 = strncmp("persist.",__s2,8);
      if (iVar2 == 0) {
        iVar2 = openat64(__fd,__s2,0x8000);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          FUN_00017cdc(3,"<3>init: Unable to open persistent property file \"%s\" errno: %d\n",__s2,
                       *piVar3);
        }
        else {
          iVar4 = FUN_00018a60(iVar2,auStack_110);
          if (iVar4 < 0) {
            piVar3 = __errno_location();
            pcVar6 = "<3>init: fstat on property file \"%s\" failed errno: %d\n";
            iVar4 = *piVar3;
LAB_00013558:
            FUN_00017cdc(3,pcVar6,__s2,iVar4);
          }
          else if (((local_100 & 0x3f) == 0 && (local_f8 == 0 && iStack_f4 == 0)) && (local_fc == 1)
                  ) {
            sVar5 = read(iVar2,auStack_a8,0x7f);
            if (sVar5 < 0) {
              piVar3 = __errno_location();
              pcVar6 = "<3>init: Unable to read persistent property file %s errno: %d\n";
              iVar4 = *piVar3;
              goto LAB_00013558;
            }
            auStack_a8[sVar5] = 0;
            FUN_00013330(__s2,auStack_a8);
          }
          else {
            FUN_00017cdc(3,
                         "<3>init: skipping insecure property file %s (uid=%lu gid=%lu nlink=%d mode=%o)\n"
                         ,__s2,local_f8,iStack_f4,local_fc,local_100);
          }
          close(iVar2);
        }
      }
    }
    closedir(__dirp);
  }
  DAT_0002d674 = 1;
  return;
}
