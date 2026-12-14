// 功能：实现 BleGattMgr_WriteData：设置、写入或发送数据；调用 memset、is_log_enable、get_log_level、__android_log_print、snprintf，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BleGattMgr_WriteData
// 地址：0x1fc9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_WriteData
               (int param_1,int param_2,int param_3,int param_4,byte *param_5,ushort param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint param8;
  char acStack_468 [60];
  char acStack_42c [1024];
  int local_2c;

  param8 = (uint)param_6;
  local_2c = __stack_chk_guard;
  memset(acStack_468,0,0x3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d","BleGattMgr_WriteData",param8);
  }
  snprintf(acStack_468,0x3c,"%d,%d,%d,%d,%d,%d",0x10,param_1,param_2,param_3,param_4,param8);
  memset(acStack_42c,0,0x400);
  if (param8 + 0xf == 0x200 || (param8 + 0xf) * 2 < 0x400) {
    iVar1 = sprintf(acStack_42c,"%s,",acStack_468);
    if (param8 != 0) {
      pbVar5 = param_5;
      do {
        pbVar4 = pbVar5 + 1;
        iVar3 = sprintf(acStack_42c + iVar1,"%02X",(uint)*pbVar5);
        iVar1 = iVar1 + iVar3;
        pbVar5 = pbVar4;
      } while (pbVar4 != param_5 + param8);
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
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
