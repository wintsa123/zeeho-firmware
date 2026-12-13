// 功能：设置 tx_beacon_cmd。
// 名称：set_tx_beacon_cmd
// 地址：0x3ab20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char set_tx_beacon_cmd(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [8];
  int local_28;

  iVar2 = dbg_rtw_zmalloc(0x394,1,"set_tx_beacon_cmd",0x3eff);
  cVar1 = '\0';
  if (iVar2 != 0) {
    _rtw_memcpy(iVar2,param_1 + 0xb86,0x394);
    iVar3 = update_hidden_ssid(iVar2 + 0x98,*(int *)(iVar2 + 0x88) + -0xc,
                               *(undefined1 *)(param_1 + 0xb21));
    *(int *)(iVar2 + 0x88) = *(int *)(iVar2 + 0x88) + iVar3;
    iVar3 = dbg_rtw_zmalloc(0x28,1,"set_tx_beacon_cmd",0x3f10);
    if (iVar3 == 0) {
      dbg_rtw_mfree(iVar2,0x394,1,"set_tx_beacon_cmd",0x3f13);
      cVar1 = '\0';
    }
    else {
      _rtw_init_listhead(iVar3 + 0x20);
      *(undefined2 *)(iVar3 + 4) = 10;
      *(int *)(iVar3 + 8) = iVar2;
      *(undefined4 *)(iVar3 + 0xc) = 0x394;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      if ((param_2 & 2) == 0) {
        cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
      }
      else {
        *(undefined1 **)(iVar3 + 0x18) = auStack_30;
        rtw_sctx_init(auStack_30,10000);
        cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
        if (cVar1 == '\x01') {
          rtw_sctx_wait(auStack_30,"set_tx_beacon_cmd");
          mutex_lock_interruptible(param_1 + 0x1000);
          if (local_28 == -1) {
            *(undefined4 *)(iVar3 + 0x18) = 0;
          }
          mutex_unlock(param_1 + 0x1000);
        }
      }
    }
  }
  return cVar1;
}
