// 功能：功能未能确认；可见对 kmem_cache_alloc、usb_stor_bulk_transfer_buf 的调用。
// 名称：option_ms_init
// 地址：0xc05ce6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 option_ms_init(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  uVar4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = 0;
    *puVar2 = 0x43425355;
    puVar2[1] = 0x78563412;
    puVar2[2] = 0x24;
    puVar2[3] = 0x12060080;
    puVar2[4] = 0x24000000;
    puVar2[5] = 0;
    puVar2[6] = 0;
    *(undefined2 *)(puVar2 + 7) = 0;
    *(undefined1 *)((int)puVar2 + 0x1e) = 0;
    iVar3 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x20),puVar2,0x1f,0);
    if (iVar3 == 0) {
      iVar3 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0x24,0);
      if (iVar3 != 0) {
        kfree(puVar2);
        return 0;
      }
      if ((puVar2[2] == 0x6974704f) && (*(short *)(puVar2 + 3) == 0x6e6f)) {
        usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0xd,0);
        kfree(puVar2);
      }
      else {
        if ((puVar2[2] == 0x504f435a) && (puVar2[3] == 0x4e4f4954)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0xd,0);
        kfree(puVar2);
        if (bVar1) {
          return 0;
        }
      }
      puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0x43425355;
        puVar2[1] = 0x12345678;
        puVar2[2] = 1;
        puVar2[3] = 0x1060080;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        *(undefined2 *)(puVar2 + 7) = 0;
        *(undefined1 *)((int)puVar2 + 0x1e) = 0;
        iVar3 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x20),puVar2,0x1f,0);
        if (iVar3 == 0) {
          usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0x400,0);
          usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x24),puVar2,0xd,0);
        }
        kfree(puVar2);
      }
      uVar4 = 0xfffffffb;
    }
    else {
      kfree(puVar2);
    }
  }
  return uVar4;
}
