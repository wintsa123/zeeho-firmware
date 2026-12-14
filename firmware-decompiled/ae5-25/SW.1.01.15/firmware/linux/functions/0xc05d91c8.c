// 功能：端点 11 批量 OUT 处理：尝试获取端点锁，按 DMA 模式或 PIO 模式调用 sp_ep11_bulkout 搬运数据，并检查控制器状态位决定重试或置中断标志。
// 名称：ep11_handle.part.0
// 地址：0xc05d91c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d92c4) */
/* WARNING: Removing unreachable block (ram,0xc05d9268) */
/* WARNING: Removing unreachable block (ram,0xc05d9274) */
/* WARNING: Removing unreachable block (ram,0xc05d92d2) */
/* WARNING: Removing unreachable block (ram,0xc05d92da) */
/* WARNING: Removing unreachable block (ram,0xc05d92a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ep11_handle_part_0(void)

{
  int iVar1;

  do {
    iVar1 = down_trylock(&DAT_c084a7d4);
    if (iVar1 != 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x200;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x260) = 0;
      return;
    }
    if (_DAT_c084a754 == 0) {
      iVar1 = sp_ep11_bulkout_dma_constprop_0(0);
    }
    else {
      iVar1 = sp_ep11_bulkout_constprop_0();
    }
    up(&DAT_c084a7d4);
  } while ((iVar1 != 0) &&
          (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) != 0));
  return;
}
