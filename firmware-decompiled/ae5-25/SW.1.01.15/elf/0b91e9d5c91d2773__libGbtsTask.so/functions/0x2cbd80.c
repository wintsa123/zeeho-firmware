// 功能：实现 gattAdvertiseSetData：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、send_hci_le_set_advertising_data、send_hci_le_set_advertising_rsp_data，使用字符串 "gattAdvertiseStart advLength is 0"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattAdvertiseSetData
// 地址：0x2cbd80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseSetData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,char param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"gattAdvertiseStart advLength is 0");
    }
  }
  else {
    send_hci_le_set_advertising_data(param_3,param_4);
  }
  if (param_6 != '\0') {
    send_hci_le_set_advertising_rsp_data(param_5,param_6);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
