// 功能：读取 folder。
// 名称：read_folder
// 地址：0x54f54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 read_folder(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  DIR *__dirp;
  dirent *pdVar3;
  size_t sVar4;
  undefined4 uVar5;
  bool bVar6;
  stat sStack_80;

  iVar2 = access(param_1,0);
  if (((iVar2 == 0) && (iVar2 = __xstat(3,param_1,&sStack_80), -1 < iVar2)) &&
     ((sStack_80.st_mode & 0xf000) == 0x4000)) {
    __dirp = opendir(param_1);
    if (__dirp != (DIR *)0x0) {
      iVar2 = 0;
LAB_00054f9a:
      do {
        pdVar3 = readdir(__dirp);
        if (pdVar3 == (dirent *)0x0) {
          closedir(__dirp);
          return 0xffffffff;
        }
        if (pdVar3->d_name[0] == '.') {
          if (pdVar3->d_name[1] == '\0') goto LAB_00054f9a;
          cVar1 = pdVar3->d_name[0];
        }
        else {
          cVar1 = pdVar3->d_name[0];
        }
        if (((cVar1 != '.') || (pdVar3->d_name[1] != '.')) || (pdVar3->d_name[2] != '\0')) {
          strcpy(param_2,param_1);
          sVar4 = strlen(param_1);
          if (param_2[sVar4 - 1] != '/') {
            sVar4 = strlen(param_2);
            (param_2 + sVar4)[0] = '/';
            (param_2 + sVar4)[1] = '\0';
          }
          strcat(param_2,pdVar3->d_name);
          bVar6 = iVar2 == param_3;
          iVar2 = iVar2 + 1;
          if (bVar6) {
            closedir(__dirp);
            return 0;
          }
        }
      } while( true );
    }
    uVar5 = 0xfffffffe;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
