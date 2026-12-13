// 功能：功能未能确认；可见对 rtw_if_up、rtw_xmit 的调用。
// 名称：_rtw_xmit_entry
// 地址：0x7a0d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_xmit_entry(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_c;

  iVar3 = *(int *)(param_2 + 0x480);
  local_c = param_1;
  if (*(char *)(iVar3 + 0x2af5) == '\0') {
    iVar1 = rtw_if_up(iVar3);
    if (((iVar1 != 0) || (*(int *)(iVar3 + 0x24) != 0)) &&
       (iVar1 = rtw_xmit(iVar3,&local_c,*(undefined2 *)(local_c + 0x60)), -1 < iVar1)) {
      return 0;
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: MP_TX_DROP_OS_FRAME\n",&_LC2,&_LC2);
  }
  uVar2 = *(uint *)(iVar3 + 0x1110);
  *(uint *)(iVar3 + 0x1110) = uVar2 + 1;
  *(uint *)(iVar3 + 0x1114) = *(int *)(iVar3 + 0x1114) + (uint)(0xfffffffe < uVar2);
  rtw_os_pkt_complete(iVar3,local_c);
  return 0;
}
