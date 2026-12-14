// 功能：实现 BTRfcommMgr_sendData：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、snprintf、spb_print_hex，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTRfcommMgr_sendData
// 地址：0x27310
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTRfcommMgr_sendData(BTAddr_ *param_1,uint param_2,uchar *param_3,int param_4)

{
  int iVar1;
  char local_40 [20];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d handle = %d","BTRfcommMgr_sendData",param_4,
                        param_2);
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  snprintf(local_40,0x14,"Send2Sdk[%d]:",param_2);
  spb_print_hex(local_40,param_3,param_4);
  spp_socket_write(param_1,param_2,param_3,param_4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
