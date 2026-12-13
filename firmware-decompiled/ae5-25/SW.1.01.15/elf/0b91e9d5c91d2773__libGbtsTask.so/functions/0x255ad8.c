// 功能：功能未能确认；可见对 L2CA_DisconnectRsp、fsm_16bit_run 的调用。
// 名称：SDC_Disconnect_Indication
// 地址：0x255ad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Disconnect_Indication(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectRsp(*(undefined1 *)(param_1 + 10),*(undefined2 *)(param_1 + 4));
  fsm_16bit_run(&sdc_fsm,&DAT_0047f333,9,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
