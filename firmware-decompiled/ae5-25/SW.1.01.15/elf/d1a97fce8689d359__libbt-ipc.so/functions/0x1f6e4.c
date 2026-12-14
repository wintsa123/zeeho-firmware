// 功能：实现 BTSrv_GattaddPrimaryService：处理相关业务逻辑；调用 block、is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BTSrv_GattaddPrimaryService
// 地址：0x1f6e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f70a) */

void BTSrv_GattaddPrimaryService(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar5;
  byte *pbVar4;
  char acStack_150 [36];
  char acStack_12c [256];
  int iStack_2c;

  iStack_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addPrimaryService",param_3);
  }
  iVar1 = 0;
  acStack_150[4] = '\0';
  acStack_150[5] = '\0';
  acStack_150[6] = '\0';
  acStack_150[7] = '\0';
  acStack_150[8] = '\0';
  acStack_150[9] = '\0';
  acStack_150[10] = '\0';
  acStack_150[0xb] = '\0';
  acStack_150[0xc] = '\0';
  acStack_150[0xd] = '\0';
  acStack_150[0xe] = '\0';
  acStack_150[0xf] = '\0';
  acStack_150[0x10] = '\0';
  acStack_150[0x11] = '\0';
  acStack_150[0x12] = '\0';
  acStack_150[0x13] = '\0';
  acStack_150[0x14] = '\0';
  acStack_150[0x15] = '\0';
  acStack_150[0x16] = '\0';
  acStack_150[0x17] = '\0';
  acStack_150[0x18] = '\0';
  acStack_150[0x19] = '\0';
  acStack_150[0x1a] = '\0';
  acStack_150[0x1b] = '\0';
  acStack_150[0x1c] = '\0';
  acStack_150[0x1d] = '\0';
  acStack_150[0x1e] = '\0';
  acStack_150[0x1f] = '\0';
  acStack_150[0x20] = 0;
  acStack_150[0] = '\0';
  acStack_150[1] = '\0';
  acStack_150[2] = '\0';
  acStack_150[3] = '\0';
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar5 = param_2;
    do {
      pbVar4 = pbVar5 + 1;
      iVar2 = sprintf(acStack_150 + iVar1,"%02X",(uint)*pbVar5);
      iVar1 = iVar1 + iVar2;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_150);
  }
  if (param_3 == 2) {
    uVar3 = 1;
  }
  else if (param_3 == 4) {
    uVar3 = 2;
  }
  else if (param_3 == 0x10) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  sprintf(acStack_12c,"%d,%d,%d,%s",0xc,param_1,uVar3,acStack_150);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
