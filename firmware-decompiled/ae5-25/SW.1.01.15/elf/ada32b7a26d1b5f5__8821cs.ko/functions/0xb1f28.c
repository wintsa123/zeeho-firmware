// 功能：功能未能确认；可见对 _rtw_read32、printk 的调用。
// 名称：xmit_status_check
// 地址：0xb1f28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void xmit_status_check(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = _rtw_read32(param_1,0x210);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s REG_TXDMA_STATUS:0x%08x\n",&_LC0,&_LC0,"xmit_status_check",iVar1);
    }
    uVar2 = *(uint *)(iVar3 + 0x8398);
    *(uint *)(iVar3 + 0x8398) = uVar2 + 1;
    *(uint *)(iVar3 + 0x839c) = *(int *)(iVar3 + 0x839c) + (uint)(0xfffffffe < uVar2);
    *(undefined1 *)(iVar3 + 0x83aa) = 4;
    rtw_hal_sreset_reset(param_1);
  }
  if (*(int *)(iVar3 + 0x8378) == 1) {
    *(undefined4 *)(iVar3 + 0x8378) = 0;
    rtw_hal_sreset_reset(param_1);
  }
  return;
}
