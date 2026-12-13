// 功能：LogService：读取 FolderSize。
// 名称：getFolderSize
// 地址：0x18480
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getFolderSize(char*) */

int __thiscall splog::LogService::getFolderSize(LogService *this,char *param_1)

{
  DIR *__dirp;
  int *piVar1;
  char *pcVar2;
  dirent64 *pdVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_110 [48];
  int local_e0;
  char local_a8 [132];

  iVar5 = 0;
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to getFolderSize path error!\n");
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar5 = -1;
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
  }
  else {
    while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
      pcVar2 = pdVar3->d_name;
      iVar4 = strcmp(pcVar2,".");
      if ((iVar4 != 0) && (iVar4 = strcmp(pcVar2,".."), iVar4 != 0)) {
        memset(local_a8,0,0x80);
        snprintf(local_a8,0x80,"%s/%s",param_1,pcVar2);
        iVar4 = FUN_0001bbd4(local_a8,auStack_110);
        if (iVar4 == 0) {
          iVar5 = iVar5 + local_e0;
        }
      }
    }
    closedir(__dirp);
  }
  return iVar5;
}
