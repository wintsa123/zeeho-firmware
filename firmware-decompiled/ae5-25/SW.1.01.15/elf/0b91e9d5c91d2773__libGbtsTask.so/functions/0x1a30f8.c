// 功能：实现 CsrBtCmSmSendKeypressNotificationReqHandler：设置、写入或发送数据；调用 dm_sm_send_keypress_notification_req、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmSmSendKeypressNotificationReqHandler
// 地址：0x1a30f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSendKeypressNotificationReqHandler(int *param_1)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_28 = *(undefined4 *)(iVar1 + 4);
  uStack_24 = *(undefined4 *)(iVar1 + 8);
  local_20 = *(undefined4 *)(iVar1 + 0x10);
  local_2c[0] = *(undefined1 *)(iVar1 + 0xc);
  local_1c = __stack_chk_guard;
  dm_sm_send_keypress_notification_req(local_2c,*(undefined1 *)(iVar1 + 0x14),0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
