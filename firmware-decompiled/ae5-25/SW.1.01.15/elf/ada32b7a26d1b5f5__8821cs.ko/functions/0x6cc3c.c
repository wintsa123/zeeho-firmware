// 功能：实现 sdio_alloc_irq：初始化、分配或创建对象并建立所需关联；调用 sdio_claim_host、sdio_claim_irq、printk、FAIL、sdio_release_host，使用字符串 "%s%sRTW: %s: sdio_claim_irq -EBUSY "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_alloc_irq
// 地址：0x6cc3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool sdio_alloc_irq(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xd04);
  sdio_claim_host(uVar2);
  iVar1 = sdio_claim_irq(uVar2,sd_sync_int_hdl);
  if ((iVar1 + 0x10U & 0xffffffef) == 0) {
    if (iVar1 == -0x10) {
      if (rtw_drv_log_level < 5) {
        iVar1 = 0;
      }
      else {
        printk("%s%sRTW: %s: sdio_claim_irq -EBUSY\n",&_LC0,&_LC0,"sdio_alloc_irq");
        iVar1 = 0;
      }
    }
    else {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: sdio_claim_irq SUCCESS\n",&_LC0,&_LC0,"sdio_alloc_irq");
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      *(undefined1 *)(param_1 + 0xb64) = 1;
    }
  }
  else {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: sdio_claim_irq FAIL(%d)!\n",&_LC0,&_LC0,"sdio_alloc_irq",iVar1);
    }
  }
  sdio_release_host(uVar2);
  return iVar1 == 0;
}
