// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、opendir、mempcpy、readdir64、closedir，使用字符串 "stdin"，并访问全局量 DAT_41e632f8，根据条件分支处理。
// 名称：FUN_41e2e9fc
// 地址：0x41e2e9fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41e2e9fc(char *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  size_t __n;
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  char *__filename;
  undefined1 *puVar3;
  uint uVar4;
  size_t __n_00;
  uint uVar5;
  char *pcVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_90;

  __n = strlen(param_1);
  __dirp = opendir(param_1);
  uVar4 = __n + 1;
  if (__dirp == (DIR *)0x0) {
    *param_4 = -1;
    pcVar6 = (char *)0x0;
  }
  else {
    if (uVar4 < DAT_41e632f8) {
      puVar3 = mempcpy(DAT_41e622d8,param_1,__n);
      *puVar3 = 0x2f;
    }
    do {
      do {
        do {
          pdVar1 = readdir64(__dirp);
          if (pdVar1 == (dirent64 *)0x0) {
            closedir(__dirp);
            iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar2) = param_3;
            return (char *)0x0;
          }
        } while ((*(int *)((int)&pdVar1->d_ino + 4) != param_2[0x19] ||
                  (int)pdVar1->d_ino != param_2[0x18]) && (*param_4 == 0));
        pcVar6 = pdVar1->d_name;
        iVar2 = strcmp(pcVar6,"stdin");
      } while ((iVar2 == 0) ||
              ((iVar2 = strcmp(pcVar6,"stdout"), iVar2 == 0 ||
               (iVar2 = strcmp(pcVar6,"stderr"), iVar2 == 0))));
      __n_00 = (int)pdVar1 + ((uint)pdVar1->d_reclen - (int)pcVar6);
      uVar5 = uVar4 + __n_00;
      if (DAT_41e632f8 < uVar5) {
        free(DAT_41e622d8);
        DAT_41e632f8 = uVar5 * 2;
        __filename = malloc(DAT_41e632f8);
        DAT_41e622d8 = __filename;
        if (__filename == (char *)0x0) {
          *param_4 = -1;
          closedir(__dirp);
          return (char *)0x0;
        }
        puVar3 = mempcpy(__filename,param_1,__n);
        *puVar3 = 0x2f;
      }
      else {
        __filename = DAT_41e622d8;
      }
      memcpy(__filename + uVar4,pcVar6,__n_00);
      iVar2 = __xstat64(3,__filename,&local_90);
    } while ((((iVar2 != 0) ||
              (local_90.st_ino._4_4_ != param_2[0x19] || (int)local_90.st_ino != param_2[0x18])) ||
             (local_90.st_dev._4_4_ != param_2[1] || (int)local_90.st_dev != *param_2)) ||
            (((local_90.st_mode & 0xf000) != 0x2000 ||
             (local_90.st_rdev._4_4_ != param_2[9] || (int)local_90.st_rdev != param_2[8]))));
    closedir(__dirp);
    pcVar6 = DAT_41e622d8;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = param_3;
  }
  return pcVar6;
}
