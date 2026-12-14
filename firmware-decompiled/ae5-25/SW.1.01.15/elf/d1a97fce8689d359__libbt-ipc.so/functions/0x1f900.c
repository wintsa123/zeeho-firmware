// 功能：实现 BleGattMgr_addDescripService：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、sprintf，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BleGattMgr_addDescripService
// 地址：0x1f900
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_addDescripService
               (int param_1,byte *param_2,int param_3,int param_4,byte *param_5,ushort param_6)

{
  int iVar1;
  int iVar2;
  char *param7;
  size_t __size;
  byte *pbVar3;
  uint param6;
  byte *pbVar4;
  int local_164;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  char acStack_12c [256];
  int local_2c;

  param6 = (uint)param_6;
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addDescripService",param_3);
  }
  iVar1 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_150 = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)&local_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",&local_150);
  }
  if (param_3 == 2) {
    local_164 = 1;
  }
  else if (param_3 == 4) {
    local_164 = 2;
  }
  else if (param_3 == 0x10) {
    local_164 = 3;
  }
  else {
    local_164 = 0;
  }
  __size = param6 * 2 + 1;
  param7 = malloc(__size);
  memset(param7,0,__size);
  if (param6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf(param7 + iVar1,"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xe,param_1,local_164,param_4,param6,param7,
          (char *)&local_150);
  free(param7);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
