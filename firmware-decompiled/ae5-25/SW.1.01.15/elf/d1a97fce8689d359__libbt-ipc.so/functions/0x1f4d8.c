// 功能：实现 BleGattMgr_Disconnect：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、BTAddr_t_to_str、snprintf，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BleGattMgr_Disconnect
// 地址：0x1f4d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_Disconnect(int param_1,BTAddr_ *param_2,int param_3)

{
  int iVar1;
  char local_6c [72];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data gattId = %d","BleGattMgr_Disconnect",param_1);
  }
  local_6c[0x14] = '\0';
  local_6c[0x15] = '\0';
  local_6c[0x16] = '\0';
  local_6c[0x17] = '\0';
  local_6c[0x18] = '\0';
  local_6c[0x19] = '\0';
  local_6c[0x1a] = '\0';
  local_6c[0x1b] = '\0';
  local_6c[0x1c] = '\0';
  local_6c[0x1d] = '\0';
  local_6c[0x1e] = '\0';
  local_6c[0x1f] = '\0';
  local_6c[0x20] = '\0';
  local_6c[0x21] = '\0';
  local_6c[0x22] = '\0';
  local_6c[0x23] = '\0';
  local_6c[0x24] = '\0';
  local_6c[0x25] = '\0';
  local_6c[0x26] = '\0';
  local_6c[0x27] = '\0';
  local_6c[0x28] = '\0';
  local_6c[0x29] = '\0';
  local_6c[0x2a] = '\0';
  local_6c[0x2b] = '\0';
  local_6c[0x2c] = '\0';
  local_6c[0x2d] = '\0';
  local_6c[0x2e] = '\0';
  local_6c[0x2f] = '\0';
  local_6c[0x30] = '\0';
  local_6c[0x31] = '\0';
  local_6c[0x32] = '\0';
  local_6c[0x33] = '\0';
  local_6c[0x34] = '\0';
  local_6c[0x35] = '\0';
  local_6c[0x36] = '\0';
  local_6c[0x37] = '\0';
  local_6c[0x38] = '\0';
  local_6c[0x39] = '\0';
  local_6c[0x3a] = '\0';
  local_6c[0x3b] = '\0';
  local_6c[0x3c] = '\0';
  local_6c[0x3d] = '\0';
  local_6c[0x3e] = '\0';
  local_6c[0x3f] = '\0';
  local_6c[0x40] = '\0';
  local_6c[0x41] = '\0';
  local_6c[0x42] = '\0';
  local_6c[0x43] = '\0';
  local_6c[0x44] = '\0';
  local_6c[0x45] = '\0';
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_6c[8] = '\0';
  local_6c[9] = '\0';
  local_6c[10] = '\0';
  local_6c[0xb] = '\0';
  local_6c[0xc] = '\0';
  local_6c[0xd] = '\0';
  local_6c[0xe] = '\0';
  local_6c[0xf] = '\0';
  local_6c[0x10] = '\0';
  local_6c[0x11] = '\0';
  local_6c[0x12] = '\0';
  local_6c[0x13] = '\0';
  BTAddr_t_to_str(param_2,local_6c);
  snprintf(local_6c + 0x14,0x32,"%d,%d,%s,%d",9,param_1,local_6c,param_3);
  cmd_write((BTAddr_ *)0x0,"LC",local_6c + 0x14);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
