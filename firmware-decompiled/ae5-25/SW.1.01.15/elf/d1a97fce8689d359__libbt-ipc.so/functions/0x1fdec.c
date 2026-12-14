// 功能：实现 BTSrv_GattWriteData：设置、写入或发送数据；调用 block、memset、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BTSrv_GattWriteData
// 地址：0x1fdec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fe1e) */

void BTSrv_GattWriteData(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,byte *param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  char acStack_468 [60];
  char acStack_42c [1024];
  int iStack_2c;

  param_6 = param_6 & 0xffff;
  iStack_2c = __stack_chk_guard;
  memset(acStack_468,0,0x3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d","BleGattMgr_WriteData",param_6);
  }
  snprintf(acStack_468,0x3c,"%d,%d,%d,%d,%d,%d",0x10,param_1,param_2,param_3,param_4,param_6);
  memset(acStack_42c,0,0x400);
  if (param_6 + 0xf == 0x200 || (param_6 + 0xf) * 2 < 0x400) {
    iVar1 = sprintf(acStack_42c,"%s,",acStack_468);
    if (param_6 != 0) {
      pbVar5 = param_5;
      do {
        pbVar4 = pbVar5 + 1;
        iVar3 = sprintf(acStack_42c + iVar1,"%02X",(uint)*pbVar5);
        iVar1 = iVar1 + iVar3;
        pbVar5 = pbVar4;
      } while (pbVar4 != param_5 + param_6);
    }
    cmd_write((BTAddr_ *)0x0,"LC",acStack_42c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","%s buffer overflow","BleGattMgr_WriteData");
    }
    uVar2 = 3;
  }
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
