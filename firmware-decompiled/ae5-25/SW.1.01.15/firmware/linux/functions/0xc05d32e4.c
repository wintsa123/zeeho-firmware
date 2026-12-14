// 功能：解除 usb_request 的 DMA 映射：按请求方向调用对应 dma_unmap 回调清零 dma 字段，并清理请求的 mapped 标志。
// 名称：usb_gadget_unmap_request_by_dev
// 地址：0xc05d32e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_unmap_request_by_dev(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 4) != 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      if ((int)((uint)*(byte *)(param_2 + 0x1a) << 0x1c) < 0) {
        if (param_3 == 0) {
          uVar2 = 2;
        }
        else {
          uVar2 = 1;
        }
        if (param_1 == 0) {
          puVar1 = &DAT_c0805024;
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + 0xf0);
          if (puVar1 == (undefined4 *)0x0) {
            puVar1 = &DAT_c0805024;
          }
        }
        if ((code *)puVar1[5] != (code *)0x0) {
          (*(code *)puVar1[5])(param_1,*(undefined4 *)(param_2 + 8),*(int *)(param_2 + 4),uVar2,0);
        }
        *(byte *)(param_2 + 0x1a) = *(byte *)(param_2 + 0x1a) & 0xf7;
        return;
      }
    }
    else {
      if (param_3 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      if (param_1 == 0) {
        puVar1 = &DAT_c0805024;
      }
      else {
        puVar1 = *(undefined4 **)(param_1 + 0xf0);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = &DAT_c0805024;
        }
      }
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])
                  (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),uVar2,0);
      }
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  return;
}
