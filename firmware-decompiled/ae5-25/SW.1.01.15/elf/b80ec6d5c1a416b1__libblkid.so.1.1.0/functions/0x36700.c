// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034f18、readdir64、free、closedir、strdup，使用字符串 "slaves"，并访问全局量 LAB_00036746，根据条件分支处理。
// 名称：FUN_00036700
// 地址：0x36700
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00036700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  char *__ptr;

  __dirp = (DIR *)FUN_00034f18(param_1,"slaves",param_3,param_4,param_4);
  if (__dirp == (DIR *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    __ptr = (char *)0x0;
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      while (((pdVar1->d_name[0] != '.' || (pdVar1->d_name[1] != '\0')) &&
             ((pdVar1->d_name[0] != '.' ||
              ((pdVar1->d_name[1] != '.' || (pdVar1->d_name[2] != '\0'))))))) {
        if (__ptr != (char *)0x0) {
          free(__ptr);
          closedir(__dirp);
          return (char *)0x0;
        }
        __ptr = strdup(pdVar1->d_name);
        pdVar1 = readdir64(__dirp);
        if (pdVar1 == (dirent64 *)0x0) goto LAB_00036746;
      }
    }
LAB_00036746:
    closedir(__dirp);
  }
  return __ptr;
}
