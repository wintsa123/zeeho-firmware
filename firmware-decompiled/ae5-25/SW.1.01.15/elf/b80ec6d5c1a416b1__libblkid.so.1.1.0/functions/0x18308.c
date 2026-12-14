// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 opendir、readdir64、closedir、dirfd、__fxstatat64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001832e，根据条件分支处理。
// 名称：FUN_00018308
// 地址：0x18308
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00018308(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 *param_6)

{
  FILE *param0;
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  undefined4 uVar3;
  __pid_t param2;
  char *__filename;
  stat64 sStack_90;

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    return;
  }
LAB_0001832e:
  pdVar1 = readdir64(__dirp);
  do {
    if (pdVar1 == (dirent64 *)0x0) {
LAB_000183e0:
      closedir(__dirp);
      return;
    }
    if (((pdVar1->d_type & 0xfb) != 0 && (pdVar1->d_type - 6 & 0xfb) != 0) ||
       ((pdVar1->d_name[0] == '.' &&
        ((pdVar1->d_name[1] == '\0' || (*(short *)(pdVar1->d_name + 1) == 0x2e))))))
    goto LAB_0001832e;
    __filename = pdVar1->d_name;
    iVar2 = dirfd(__dirp);
    iVar2 = __fxstatat64(3,iVar2,__filename,&sStack_90,0);
    if (iVar2 != 0) goto LAB_0001832e;
    if ((sStack_90.st_mode & 0xf000) == 0x6000) {
      if (sStack_90.st_rdev._4_4_ == param_4 && (int)sStack_90.st_rdev == param_3) {
        uVar3 = FUN_0001825c(param_1,__filename);
        *param_6 = uVar3;
        param0 = stderr;
        if (DAT_0004f5b4 << 0x19 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","DEVNO");
          FUN_00018200("found 0x%llx at %s",*param_6,param_3,param_4,*param_6);
        }
        goto LAB_000183e0;
      }
      goto LAB_0001832e;
    }
    if (((sStack_90.st_mode & 0xf000) != 0x4000 || param_5 == 0) || (pdVar1->d_type == '\n'))
    goto LAB_0001832e;
    if (pdVar1->d_type == '\0') {
      iVar2 = dirfd(__dirp);
      iVar2 = __fxstatat64(3,iVar2,__filename,&sStack_90,0x100);
      if ((iVar2 != 0) || ((sStack_90.st_mode & 0xf000) != 0x4000)) goto LAB_0001832e;
    }
    if ((pdVar1->d_name[0] == '.') ||
       ((((pdVar1->d_type == '\x04' && (pdVar1->d_name[0] == 's')) && (pdVar1->d_name[1] == 'h')) &&
        ((pdVar1->d_name[2] == 'm' && (pdVar1->d_name[3] == '\0')))))) goto LAB_0001832e;
    FUN_000182cc(param_1,__filename,param_5);
    pdVar1 = readdir64(__dirp);
  } while( true );
}
