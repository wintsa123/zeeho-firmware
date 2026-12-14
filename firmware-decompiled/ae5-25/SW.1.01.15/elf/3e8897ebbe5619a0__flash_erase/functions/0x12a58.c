// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011c14、ioctl、__errno_location、CARRY4、FUN_00014130，使用字符串 "MEMERASE64"，并访问全局量 LAB_00012b3e，根据条件分支处理。
// 名称：FUN_00012a58
// 地址：0x12a58
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00012a58(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  uint param3;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint local_38;
  uint local_34;
  longlong local_30;
  longlong local_28;

  iVar3 = param_2[0x38];
  iVar1 = *param_2;
  if (iVar3 <= param_4 || param_4 < 0) {
    iVar1 = FUN_00011c14(iVar1,iVar3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_2;
    iVar3 = param_2[0x38];
  }
  iVar4 = param_4 + param_5 + -1;
  if ((iVar3 <= iVar4 || iVar4 < 0) && (iVar1 = FUN_00011c14(iVar1), iVar1 != 0)) {
    return iVar1;
  }
  local_30 = (longlong)param_4 * (longlong)param_2[0x39];
  local_28 = (longlong)param_2[0x39] * (longlong)param_5;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1e)) {
    iVar1 = ioctl(param_3,0x40104d14,&local_30);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if ((iVar1 != 0x19) || ((*(byte *)(param_1 + 0x34) & 6) != 0)) {
      iVar3 = *param_2;
      pcVar5 = "MEMERASE64";
      goto LAB_00012b3e;
    }
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9 | 2;
  }
  local_34 = (uint)local_28;
  local_38 = (uint)local_30;
  if ((int)((ulonglong)local_30 >> 0x20) +
      (int)((ulonglong)local_28 >> 0x20) + (uint)CARRY4(local_38,local_34) != 0) {
    param3 = FUN_00014130(0xffffffff,param_2[0x39]);
    fprintf(stderr,"%s: error!: this system can address only %u eraseblocks\n","libmtd",param3);
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return -1;
  }
  iVar1 = ioctl(param_3,0x40084d02,&local_38);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = __errno_location();
  iVar3 = *param_2;
  pcVar5 = "MEMERASE";
  iVar1 = *piVar2;
LAB_00012b3e:
  fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",pcVar5,param_4,
          iVar3);
  param0 = stderr;
  pcVar5 = strerror(iVar1);
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
  return -1;
}
