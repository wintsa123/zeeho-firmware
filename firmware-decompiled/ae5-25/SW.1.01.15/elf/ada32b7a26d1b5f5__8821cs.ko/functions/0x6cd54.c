// 功能：功能未能确认；可见对 sdio_claim_host、sdio_release_irq 的调用。
// 名称：sdio_free_irq
// 地址：0x6cd54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sdio_free_irq(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 + 0xb64) == '\0') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xd04);
  if (iVar2 != 0) {
    sdio_claim_host(iVar2);
    iVar1 = sdio_release_irq(iVar2);
    if (iVar1 == 0) {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: sdio_release_irq SUCCESS\n",&_LC0,&_LC0,"sdio_free_irq");
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: sdio_release_irq FAIL(%d)!\n",&_LC0,&_LC0,"sdio_free_irq",iVar1);
      }
    }
    sdio_release_host(iVar2);
  }
  *(undefined1 *)(param_1 + 0xb64) = 0;
  return;
}
