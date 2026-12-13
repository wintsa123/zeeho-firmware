// 功能：功能未能确认；可见对 ATOMIC_READ、rtw_free_xmitbuf 的调用。
// 名称：dump_mgntframe_and_wait
// 地址：0x31124
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dump_mgntframe_and_wait(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [28];

  iVar2 = *(int *)(param_2 + 0xdc);
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 == 1) || (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 == 1)) {
    rtw_free_xmitbuf(param_1 + 0x1038,*(undefined4 *)(param_2 + 0xdc));
    rtw_free_xmitframe(param_1 + 0x1038,param_2);
    iVar1 = 0;
  }
  else {
    rtw_sctx_init(auStack_30,param_3);
    *(undefined1 **)(iVar2 + 0x24) = auStack_30;
    iVar1 = rtw_hal_mgnt_xmit(param_1,param_2);
    if (iVar1 == 0xe || iVar1 == 1) {
      iVar1 = rtw_sctx_wait(auStack_30,"dump_mgntframe_and_wait");
    }
    disableIRQinterrupts();
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  return iVar1;
}
