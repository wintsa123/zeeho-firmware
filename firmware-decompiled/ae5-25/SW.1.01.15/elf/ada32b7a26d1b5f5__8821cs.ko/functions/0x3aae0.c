// 功能：功能未能确认；可见对 dbg_rtw_zmalloc、_rtw_init_listhead 的调用。
// 名称：chk_bmc_sleepq_cmd
// 地址：0x3aae0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 chk_bmc_sleepq_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"chk_bmc_sleepq_cmd",0x3ee3,param_4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    _rtw_init_listhead(iVar2 + 0x20);
    *(undefined2 *)(iVar2 + 4) = 0x11;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
  }
  return uVar1;
}
