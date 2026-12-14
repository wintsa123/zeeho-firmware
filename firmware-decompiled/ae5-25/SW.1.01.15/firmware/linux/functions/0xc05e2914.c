// 功能：停用 EAN 功能并回收资源：停止工作队列项，禁用双向端点，遍历并释放预分配请求和缓冲，复位端点状态后调用 iap_ean_disc 通知断开。
// 名称：ean_disable
// 地址：0xc05e2914
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_disable(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (**(int **)(param_1 + 0x140) == 0) {
    printk(&DAT_c077a150);
  }
  else {
    *(undefined1 *)(_DAT_c084a808 + 0x75) = 0;
    queue_work_on(1,*(undefined4 *)(param_1 + 0x158),param_1 + 0x148);
    usb_ep_disable(*(undefined4 *)(param_1 + 0x140));
    iVar2 = *(int *)(param_1 + 0x120);
    while (param_1 + 0x120 != iVar2) {
      piVar3 = *(int **)(param_1 + 0x120);
      iVar2 = *piVar3;
      piVar1 = (int *)piVar3[1];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      kfree(piVar3[-9]);
      usb_ep_free_request(*(undefined4 *)(param_1 + 0x140),piVar3 + -9);
      iVar2 = *(int *)(param_1 + 0x120);
    }
    **(undefined4 **)(param_1 + 0x140) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x24) = 0;
    iVar2 = *(int *)(param_1 + 200);
    usb_ep_disable(*(undefined4 *)(param_1 + 0x144));
    if (iVar2 != 0) {
      piVar1 = (int *)(param_1 + (iVar2 + 0x1e) * 4);
      do {
        piVar3 = piVar1 + -1;
        if (*piVar3 != 0) {
          kfree();
        }
        if (piVar1[0x15] != 0) {
          usb_ep_free_request(*(undefined4 *)(param_1 + 0x144));
        }
        piVar1 = piVar3;
      } while (piVar3 != (int *)(param_1 + 0x78));
    }
    **(undefined4 **)(param_1 + 0x144) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x24) = 0;
    printk(&DAT_c077a170);
  }
  iap_ean_disc();
  return;
}
