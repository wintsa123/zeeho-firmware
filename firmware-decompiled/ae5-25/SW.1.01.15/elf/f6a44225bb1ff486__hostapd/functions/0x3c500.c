// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、strerror、FUN_000337a0、FUN_00033bd0、FUN_0003c28e，使用字符串 "send[RADIUS,s=%d]: %s"，并访问全局量 LAB_0003c52c，根据条件分支处理。
// 名称：FUN_0003c500
// 地址：0x3c500
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c500(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint __errnum;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  puVar3 = param_1;
  uVar4 = param_2;
  iVar5 = param_3;
  puVar1 = (uint *)__errno_location();
  __errnum = *puVar1;
  pcVar2 = strerror(__errnum);
  FUN_000337a0(3,"send[RADIUS,s=%d]: %s",param_2,pcVar2,puVar3,uVar4,iVar5);
  if (__errnum - 0x59 < 0x13) {
    if ((int)((0x41001U >> (__errnum - 0x59 & 0xff)) << 0x1f) < 0) goto LAB_0003c52c;
  }
  else if (__errnum == 0x16) goto LAB_0003c52c;
  if ((__errnum & 0xfffffffb) != 9) {
    return 0;
  }
LAB_0003c52c:
  FUN_00033bd0(*param_1,0,4,2,"Send failed - maybe interface status changed - try to connect again")
  ;
  if (param_3 - 1U < 2) {
    FUN_0003c28e();
    return 0;
  }
  FUN_0003c438(param_1);
  return 1;
}
