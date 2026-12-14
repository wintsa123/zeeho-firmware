// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64、fopen64、fgets、strchr、strcmp，使用字符串 "/proc/swaps"，并访问全局量 LAB_0002a590，根据条件分支处理。
// 名称：FUN_0002a4f8
// 地址：0x2a4f8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a4f8(char *param_1)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  stat64 sStack_488;
  int local_420;
  int local_41c;
  char local_418;

  iVar1 = __xstat64(3,param_1,&sStack_488);
  if ((iVar1 == 0) && ((sStack_488.st_mode & 0xf000) == 0x6000)) {
    iVar1 = (int)sStack_488.st_rdev;
    iVar5 = sStack_488.st_rdev._4_4_;
  }
  else {
    iVar1 = 0;
    iVar5 = 0;
  }
  __stream = fopen64("/proc/swaps","re");
  uVar4 = 0;
  if (__stream != (FILE *)0x0) {
    pcVar2 = fgets((char *)&local_420,0x400,__stream);
    if (pcVar2 != (char *)0x0) {
      if ((char)local_420 == '\0') goto LAB_0002a590;
      if (((local_420 == 0x656c6946) && (local_41c == 0x656d616e)) && (local_418 == '\t'))
      goto LAB_0002a590;
      do {
        pcVar2 = strchr((char *)&local_420,0x20);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        pcVar2 = strchr((char *)&local_420,9);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        iVar3 = strcmp((char *)&local_420,param_1);
        if ((iVar3 == 0) ||
           (((iVar5 != 0 || iVar1 != 0 &&
             (iVar3 = __xstat64(3,(char *)&local_420,&sStack_488), iVar3 == 0)) &&
            (((sStack_488.st_mode & 0xf000) == 0x6000 &&
             (sStack_488.st_rdev._4_4_ == iVar5 && (int)sStack_488.st_rdev == iVar1)))))) {
          uVar4 = 1;
          goto LAB_0002a5a2;
        }
LAB_0002a590:
        pcVar2 = fgets((char *)&local_420,0x400,__stream);
      } while (pcVar2 != (char *)0x0);
    }
    uVar4 = 0;
LAB_0002a5a2:
    fclose(__stream);
  }
  return uVar4;
}
