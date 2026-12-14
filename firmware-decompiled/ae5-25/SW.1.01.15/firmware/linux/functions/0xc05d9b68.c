// 功能：端点 11 的 DMA 收尾工作：获取锁后检查剩余字节与缓冲进度，推进 DMA 地址/长度统计，必要时调用 ep11_handle_part_0 继续处理并触发完成通知。
// 名称：ep11_dma_work
// 地址：0xc05d9b68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d9c96) */
/* WARNING: Removing unreachable block (ram,0xc05d9bd2) */
/* WARNING: Removing unreachable block (ram,0xc05d9ce8) */
/* WARNING: Removing unreachable block (ram,0xc05d9cb2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ep11_dma_work(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = down_trylock(&DAT_c084a79c);
  if (iVar2 != 0) {
    printk(&DAT_c0776fe0,"ep11_dma_work",0xc48);
    return;
  }
  if ((uint)(_DAT_c084a774 - iRam00000038) < _DAT_c084a76c) {
    up(&DAT_c084a79c);
    return;
  }
  if (iRam00000038 == 0) {
    printk(&DAT_c0777010);
  }
  iRam00000038 = iRam00000038 + _DAT_c084a720;
  _DAT_c084a720 = 0;
  DAT_c084a75a = '\0';
  if (_DAT_00000010 != -1) {
    if (DAT_c082a010 == 0) {
      puVar3 = &DAT_c0805024;
    }
    else {
      puVar3 = *(undefined4 **)(DAT_c082a010 + 0xf0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_c0805024;
      }
    }
    if ((code *)puVar3[5] != (code *)0x0) {
      (*(code *)puVar3[5])(DAT_c082a010,_DAT_00000010,_DAT_0000000c - iRam00000038,2,0);
    }
    _DAT_00000010 = -1;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x84) = *(uint *)(_DAT_c084a708 + 0x84) & 0xfffffdff;
  if ((_DAT_0000000c == iRam00000038) || (iRam00000038 == _DAT_c084a774)) {
    sp_udc_done(&DAT_c0829f3c,0,0);
  }
  up(&DAT_c084a79c);
  iVar2 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 0x200;
  DataSynchronizationBarrier(0xf);
  if (((*(uint *)(iVar1 + 0x3c4) & 0x22) != 0) && (DAT_c084a75a == '\0')) {
    ep11_handle_part_0();
  }
  return;
}
