// 功能：功能未能确认；USB 设备的撤销映射路径（usb_hcd_unmap_urb_for_dma），调用 usb_hcd_unmap_urb_setup_for_dma、hcd_buffer_free。
// 名称：usb_hcd_unmap_urb_for_dma
// 地址：0xc05bee94
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_unmap_urb_for_dma(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *__src;
  int iVar4;
  size_t __n;
  void *__dest;
  undefined4 uVar5;

  usb_hcd_unmap_urb_setup_for_dma();
  uVar3 = *(uint *)(param_2 + 0x3c);
  if ((uVar3 & 0x200) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  if ((int)(uVar3 << 0xd) < 0) {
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
    if ((code *)puVar2[7] != (code *)0x0) {
      (*(code *)puVar2[7])
                (iVar1,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x50),iVar4,0);
      uVar3 = *(uint *)(param_2 + 0x3c);
    }
  }
  else if (((int)(uVar3 << 0xe) < 0) || ((int)(uVar3 << 0xf) < 0)) {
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
      (*(code *)puVar2[5])
                (iVar1,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x54),iVar4,0);
      *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & 0xfff0ffff;
      return;
    }
  }
  else if ((int)(uVar3 << 0xc) < 0) {
    __n = *(size_t *)(param_2 + 0x54);
    __src = *(void **)(param_2 + 0x40);
    uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x34);
    __dest = *(void **)((int)__src + __n);
    if (iVar4 == 2) {
      mmiocpy(__dest,__src,__n);
      __src = *(void **)(param_2 + 0x40);
    }
    hcd_buffer_free(uVar5,__n + 4,__src,*(undefined4 *)(param_2 + 0x44));
    uVar3 = *(uint *)(param_2 + 0x3c);
    *(void **)(param_2 + 0x40) = __dest;
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(uint *)(param_2 + 0x3c) = uVar3 & 0xfff0ffff;
  return;
}
