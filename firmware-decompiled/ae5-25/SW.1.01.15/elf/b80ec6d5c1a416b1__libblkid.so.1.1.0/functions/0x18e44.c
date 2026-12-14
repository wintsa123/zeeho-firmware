// 功能：实现 blkid_send_uevent：设置、写入或发送数据；调用 getpid、fprintf、FUN_00018b78、__xstat64、snprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_send_uevent
// 地址：0x18e44
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_send_uevent(char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  int *piVar5;
  __pid_t _Var6;
  char *pcVar7;
  undefined4 uVar8;
  stat64 sStack_1088;
  char acStack_1020 [4096];

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x18 < 0) {
    _Var6 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libblkid","EVALUATE");
    FUN_00018b78("%s: uevent \'%s\' requested",param_1,param_2);
  }
  if (((param_2 == (char *)0x0 || param_1 == (char *)0x0) ||
      (iVar2 = __xstat64(3,param_1,&sStack_1088), iVar2 != 0)) ||
     ((sStack_1088.st_mode & 0xf000) != 0x6000)) {
    return 0xffffffff;
  }
  snprintf(acStack_1020,0x1000,"/sys/dev/block/%d:%d/uevent",
           sStack_1088.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_1088.st_rdev >> 8 & 0xfff,
           (uint)sStack_1088.st_rdev >> 0xc & 0xffffff00 | sStack_1088.st_rdev._4_4_ << 0x14 |
           (uint)sStack_1088.st_rdev & 0xff);
  __stream = fopen64(acStack_1020,"we");
  pFVar1 = stderr;
  if (__stream == (FILE *)0x0) {
    if (-1 < DAT_0004f5b4 << 0x18) {
      return 0xffffffff;
    }
    uVar8 = 0xffffffff;
    _Var6 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libblkid","EVALUATE");
    pcVar7 = "FAILED";
    goto LAB_00018fc8;
  }
  fputs(param_2,__stream);
  iVar2 = __fpending(__stream);
  iVar3 = ferror(__stream);
  iVar4 = fclose(__stream);
  if (iVar3 == 0) {
    if ((iVar4 != 0) && ((iVar2 != 0 || (piVar5 = __errno_location(), *piVar5 != 9))))
    goto LAB_00018f60;
  }
  else {
    if ((iVar4 == 0) && (piVar5 = __errno_location(), *piVar5 != 0x20)) {
      *piVar5 = 0;
    }
LAB_00018f60:
    pFVar1 = stderr;
    if (-1 < DAT_0004f5b4 << 0x18) {
      return 0;
    }
    _Var6 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libblkid","EVALUATE");
    FUN_00018b78("write failed: %s",acStack_1020);
  }
  pFVar1 = stderr;
  if (-1 < DAT_0004f5b4 << 0x18) {
    return 0;
  }
  _Var6 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libblkid","EVALUATE");
  pcVar7 = "SUCCESS";
  uVar8 = 0;
LAB_00018fc8:
  FUN_00018b78("%s: send uevent %s",acStack_1020,pcVar7);
  return uVar8;
}
