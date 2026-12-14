// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN_00013230、opendir、__errno_location、readdir，使用字符串 "%s/%03d"，并访问全局量 DAT_00030244，根据条件分支处理。
// 名称：FUN_0001a0e0
// 地址：0x1a0e0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a0e0(undefined4 param_1,int param_2)

{
  DIR *__dirp;
  dirent *pdVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *__nptr;
  undefined4 uVar5;
  char acStack_1028 [4100];

  snprintf(acStack_1028,0x1000,"%s/%03d",DAT_00030244,param_2);
  FUN_00013230(0,4,"usbfs_scan_busdir","%s",acStack_1028);
  __dirp = opendir(acStack_1028);
  if (__dirp == (DIR *)0x0) {
    piVar4 = __errno_location();
    uVar5 = 0xffffffff;
    FUN_00013230(param_1,1,"usbfs_scan_busdir","opendir \'%s\' failed, errno=%d",acStack_1028,
                 *piVar4);
  }
  else {
    uVar5 = 0xffffffff;
    while( true ) {
      pdVar1 = readdir(__dirp);
      __nptr = pdVar1->d_name;
      if (pdVar1 == (dirent *)0x0) break;
      if (pdVar1->d_name[0] != '.') {
        uVar2 = strtol(__nptr,(char **)0x0,10);
        if (uVar2 == 0) {
          FUN_00013230(0,4,"usbfs_scan_busdir","unknown dir entry %s",__nptr);
        }
        else {
          iVar3 = FUN_00019c68(param_1,param_2,uVar2 & 0xff,0);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            FUN_00013230(0,4,"usbfs_scan_busdir","failed to enumerate dir entry %s",__nptr);
          }
        }
      }
    }
    closedir(__dirp);
  }
  return uVar5;
}
