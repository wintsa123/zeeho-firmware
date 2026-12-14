// 功能：实现 BTSrv_GattunregGattUuid：处理相关业务逻辑；调用 block、is_log_enable、get_log_level、__android_log_print、snprintf，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_GattunregGattUuid
// 地址：0x1f2f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f316) */

void BTSrv_GattunregGattUuid(undefined4 param_1)

{
  int iVar1;
  char acStack_40 [36];
  int iStack_1c;

  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_unregGattUuid");
  }
  acStack_40[0] = '\0';
  acStack_40[1] = '\0';
  acStack_40[2] = '\0';
  acStack_40[3] = '\0';
  acStack_40[4] = '\0';
  acStack_40[5] = '\0';
  acStack_40[6] = '\0';
  acStack_40[7] = '\0';
  acStack_40[8] = '\0';
  acStack_40[9] = '\0';
  acStack_40[10] = '\0';
  acStack_40[0xb] = '\0';
  acStack_40[0xc] = '\0';
  acStack_40[0xd] = '\0';
  acStack_40[0xe] = '\0';
  acStack_40[0xf] = '\0';
  acStack_40[0x10] = '\0';
  acStack_40[0x11] = '\0';
  acStack_40[0x12] = '\0';
  acStack_40[0x13] = '\0';
  acStack_40[0x14] = '\0';
  acStack_40[0x15] = '\0';
  acStack_40[0x16] = '\0';
  acStack_40[0x17] = '\0';
  acStack_40[0x18] = '\0';
  acStack_40[0x19] = '\0';
  acStack_40[0x1a] = '\0';
  acStack_40[0x1b] = '\0';
  acStack_40[0x1c] = '\0';
  acStack_40[0x1d] = '\0';
  acStack_40[0x1e] = '\0';
  acStack_40[0x1f] = '\0';
  acStack_40[0x20] = '\0';
  acStack_40[0x21] = '\0';
  snprintf(acStack_40,0x22,"%d,%d",10,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_40);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
