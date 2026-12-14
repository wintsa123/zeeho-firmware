// 功能：实现 dm_sm_send_keypress_notification_req：设置、写入或发送数据；调用 CsrPmemAlloc、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_send_keypress_notification_req
// 地址：0x28997c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_send_keypress_notification_req(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar2 = 0x39f;
  *(undefined1 *)(puVar2 + 10) = param_2;
  tbdaddr_copy(puVar2 + 2,param_1);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(param_1 + 0xc);
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
