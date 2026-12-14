// 功能：实现 BTSrv_GattSetEventMask：设置、写入或发送数据；调用 block、is_log_enable、get_log_level、__android_log_print、snprintf，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_GattSetEventMask
// 地址：0x1fc68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fc8e) */

void BTSrv_GattSetEventMask(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_50 [52];
  int iStack_1c;

  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetEventMask",param_1);
  }
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  acStack_50[8] = '\0';
  acStack_50[9] = '\0';
  acStack_50[10] = '\0';
  acStack_50[0xb] = '\0';
  acStack_50[0xc] = '\0';
  acStack_50[0xd] = '\0';
  acStack_50[0xe] = '\0';
  acStack_50[0xf] = '\0';
  acStack_50[0x10] = '\0';
  acStack_50[0x11] = '\0';
  acStack_50[0x12] = '\0';
  acStack_50[0x13] = '\0';
  acStack_50[0x14] = '\0';
  acStack_50[0x15] = '\0';
  acStack_50[0x16] = '\0';
  acStack_50[0x17] = '\0';
  acStack_50[0x18] = '\0';
  acStack_50[0x19] = '\0';
  acStack_50[0x1a] = '\0';
  acStack_50[0x1b] = '\0';
  acStack_50[0x1c] = '\0';
  acStack_50[0x1d] = '\0';
  acStack_50[0x1e] = '\0';
  acStack_50[0x1f] = '\0';
  acStack_50[0x20] = '\0';
  acStack_50[0x21] = '\0';
  acStack_50[0x22] = '\0';
  acStack_50[0x23] = '\0';
  acStack_50[0x24] = '\0';
  acStack_50[0x25] = '\0';
  acStack_50[0x26] = '\0';
  acStack_50[0x27] = '\0';
  acStack_50[0x28] = '\0';
  acStack_50[0x29] = '\0';
  acStack_50[0x2a] = '\0';
  acStack_50[0x2b] = '\0';
  acStack_50[0x2c] = '\0';
  acStack_50[0x2d] = '\0';
  acStack_50[0x2e] = '\0';
  acStack_50[0x2f] = '\0';
  acStack_50[0x30] = '\0';
  acStack_50[0x31] = '\0';
  snprintf(acStack_50,0x32,"%d,%d,%d",0xb,param_1,param_2);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_50);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
