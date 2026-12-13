// 功能：功能未能确认；USB 设备的撤销映射路径（usb_hcd_unmap_urb_setup_for_dma），调用 hcd_buffer_free。
// 名称：usb_hcd_unmap_urb_setup_for_dma
// 地址：0xc05bee24
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_unmap_urb_setup_for_dma(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = *(uint *)(param_2 + 0x3c);
  if ((uVar3 & 0x100000) == 0) {
    if ((int)(uVar3 << 10) < 0) {
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x5c) + 8);
      hcd_buffer_free(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x34),0xc,*(int *)(param_2 + 0x5c),
                      *(undefined4 *)(param_2 + 0x60));
      *(undefined4 *)(param_2 + 0x5c) = uVar4;
      *(undefined4 *)(param_2 + 0x60) = 0;
      *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xffcfffff;
      return;
    }
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      puVar2 = &DAT_c0805024;
    }
    else {
      puVar2 = *(undefined4 **)(iVar1 + 0xf0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = &DAT_c0805024;
      }
    }
    if ((code *)puVar2[5] != (code *)0x0) {
      (*(code *)puVar2[5])(iVar1,*(undefined4 *)(param_2 + 0x60),8,1,0);
      uVar3 = *(uint *)(param_2 + 0x3c);
    }
  }
  *(uint *)(param_2 + 0x3c) = uVar3 & 0xffcfffff;
  return;
}
