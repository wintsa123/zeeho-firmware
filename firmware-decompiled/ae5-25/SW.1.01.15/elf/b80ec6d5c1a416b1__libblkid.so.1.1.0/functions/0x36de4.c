// 功能：功能未能确认；可见对 __assert_fail、strncmp 的调用。
// 名称：FUN_00036de4
// 地址：0x36de4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

longlong FUN_00036de4(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  longlong lVar5;
  stat64 asStack_1020 [39];

  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","lib/sysfs.c",0x374,"__sysfs_devname_to_devno");
  }
  iVar1 = strncmp("/dev/",param_2,5);
  pcVar3 = param_2;
  if (iVar1 == 0) {
    pcVar3 = param_2 + 5;
    iVar1 = __xstat64(3,param_2,asStack_1020);
    lVar5 = CONCAT44(asStack_1020[0].st_rdev._4_4_,(undefined4)asStack_1020[0].st_rdev);
    if (iVar1 == 0) {
      __s = (char *)0x0;
      goto LAB_00036e82;
    }
  }
  __s = strdup(pcVar3);
  if (__s != (char *)0x0) {
    while (pcVar2 = strchr(__s,0x2f), pcVar2 != (char *)0x0) {
      *pcVar2 = '!';
    }
    if ((param_3 == (char *)0x0) || (((*pcVar3 == 'd' && (pcVar3[1] == 'm')) && (pcVar3[2] == '-')))
       ) {
      uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/dev",param_1,__s);
      if (uVar4 < 0x1000) {
        lVar5 = FUN_00035f5c(asStack_1020);
        if ((lVar5 == 0) &&
           (uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/device/dev",param_1,__s),
           uVar4 < 0x1000)) {
          lVar5 = FUN_00035f5c(asStack_1020);
        }
        goto LAB_00036e82;
      }
    }
    else {
      pcVar3 = strdup(param_3);
      if (pcVar3 != (char *)0x0) {
        while (pcVar2 = strchr(pcVar3,0x2f), pcVar2 != (char *)0x0) {
          *pcVar2 = '!';
        }
        uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/%s/dev",param_1,pcVar3,__s);
        free(pcVar3);
        if (uVar4 < 0x1000) {
          lVar5 = FUN_00035f5c(asStack_1020);
          goto LAB_00036e82;
        }
      }
    }
  }
  lVar5 = 0;
LAB_00036e82:
  free(__s);
  return lVar5;
}
