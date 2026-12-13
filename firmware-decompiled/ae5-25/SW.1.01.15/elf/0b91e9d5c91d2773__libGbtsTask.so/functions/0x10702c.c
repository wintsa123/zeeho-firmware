// 功能：处理 BslDisconnectInd。
// 名称：handleBslDisconnectInd
// 地址：0x10702c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleBslDisconnectInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s id=0x%X","handleBslDisconnectInd",
                        *(undefined2 *)(param_1 + 2));
  }
  if (*(short *)(param_1 + 2) == *(short *)(panAppInstData + 0x20)) {
    stop_turn();
    ap_send_pan_status(panAppInstData + 0x18,1,1,"bt-pan");
    ap_send_pan_disconnect(panAppInstData + 0x18);
    *(undefined2 *)(panAppInstData + 0x20) = 0xffff;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"known bsl disconnected id:0x%X",
                            *(undefined2 *)(param_1 + 2));
        return;
      }
      goto LAB_001070d2;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001070d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
