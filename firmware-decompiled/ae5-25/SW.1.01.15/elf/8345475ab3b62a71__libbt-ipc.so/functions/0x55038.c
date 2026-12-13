// 功能：移除 path。
// 名称：remove_path
// 地址：0x55038
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 remove_path(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  DIR *__dirp;
  dirent *pdVar3;
  size_t sVar4;
  stat sStack_278;
  char acStack_220 [512];

  bw_debug(0,"%s:%s","remove_path",param_1);
  iVar2 = access(param_1,0);
  if (iVar2 == 0) {
    iVar2 = __xstat(3,param_1,&sStack_278);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if ((sStack_278.st_mode & 0xf000) == 0x8000) {
      remove(param_1);
      return 0;
    }
    if ((sStack_278.st_mode & 0xf000) == 0x4000) {
      __dirp = opendir(param_1);
      if (__dirp == (DIR *)0x0) {
        return 0xfffffffe;
      }
      while( true ) {
        pdVar3 = readdir(__dirp);
        if (pdVar3 == (dirent *)0x0) break;
        if (((pdVar3->d_name[0] != '.') || (pdVar3->d_name[1] != '\0')) &&
           ((pdVar3->d_name[0] != '.' || ((pdVar3->d_name[1] != '.' || (pdVar3->d_name[2] != '\0')))
            ))) {
          strcpy(acStack_220,param_1);
          sVar4 = strlen(param_1);
          if (acStack_220[sVar4 - 1] != '/') {
            sVar4 = strlen(acStack_220);
            pcVar1 = acStack_220 + sVar4;
            pcVar1[0] = '/';
            pcVar1[1] = '\0';
          }
          strcat(acStack_220,pdVar3->d_name);
          remove_path(acStack_220,0);
          rmdir(acStack_220);
        }
      }
      closedir(__dirp);
      if (param_2 != 0) {
        rmdir(param_1);
        return 0;
      }
    }
  }
  return 0;
}
