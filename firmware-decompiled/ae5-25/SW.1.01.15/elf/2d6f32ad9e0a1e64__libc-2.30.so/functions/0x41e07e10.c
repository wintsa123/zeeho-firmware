// 功能：读取 nprocs_conf。
// 名称：get_nprocs_conf
// 地址：0x41e07e10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int get_nprocs_conf(void)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  ulong uVar2;
  int iVar3;
  char *local_1c [2];

  iVar3 = 0;
  __dirp = opendir("/sys/devices/system/cpu");
  if (__dirp == (DIR *)0x0) {
    iVar3 = get_nprocs();
    return iVar3;
  }
  do {
    pdVar1 = readdir64(__dirp);
    while( true ) {
      if (pdVar1 == (dirent64 *)0x0) {
        closedir(__dirp);
        return iVar3;
      }
      if ((((pdVar1->d_type != '\x04') || (pdVar1->d_name[0] != 'c')) || (pdVar1->d_name[1] != 'p'))
         || (pdVar1->d_name[2] != 'u')) break;
      uVar2 = strtoul(pdVar1->d_name + 3,local_1c,10);
      if (((uVar2 == 0xffffffff) || (pdVar1->d_name + 3 == local_1c[0])) || (*local_1c[0] != '\0'))
      break;
      iVar3 = iVar3 + 1;
      pdVar1 = readdir64(__dirp);
    }
  } while( true );
}
