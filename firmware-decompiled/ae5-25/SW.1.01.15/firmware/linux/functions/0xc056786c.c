// 功能：启动串口并注册中断处理函数 0xc0567bc4，根据配置准备接收 DMA。
// 名称：sunplus_uart_ops_startup
// 地址：0xc056786c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sunplus_uart_ops_startup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0xf8);
  iVar7 = *(int *)(iVar5 + 0x10c);
  iVar1 = request_threaded_irq(*(undefined4 *)(param_1 + 0x3c),0xc0567bc5,0,4,iVar5,param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  sunplus_uart_sp_psu_activate(param_1);
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x18) == 0)) {
    printk(&DAT_c0765440,"sunplus_uart_ops_startup",0x4e3);
    do {
      if (4 < *(uint *)(param_1 + 0xb4)) break;
    } while (*(int *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 4) << 0x1e < 0);
    if (iVar7 == 0) goto LAB_c0567966;
  }
  puVar4 = *(undefined4 **)(iVar5 + 0x10c);
  if (puVar4[10] == 0) {
    while (iVar1 = Register_Sppsu_fops(puVar4[8]), iVar1 != 0) {
      printk(&DAT_c0765470,"sunplus_uart_ops_startup",0x500);
      puVar4 = *(undefined4 **)(iVar5 + 0x10c);
    }
    iVar1 = sp_power_cfg(*(undefined4 *)(*(int *)(iVar5 + 0x10c) + 0x24),1);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0x10c) + 0x28) = 1;
    }
    else {
      printk(&DAT_c07652e0,"sunplus_uart_ops_startup",0x503);
    }
    iVar1 = UnRegister_Sppsu_fops(*(undefined4 *)(*(int *)(iVar5 + 0x10c) + 0x20));
    if (iVar1 != 0) {
      printk(&DAT_c07654a0,"sunplus_uart_ops_startup",0x508);
    }
    puVar4 = *(undefined4 **)(iVar5 + 0x10c);
  }
  puVar6 = (uint *)*puVar4;
  printk(&DAT_c07654d4,iVar5,*(undefined4 *)(iVar7 + 4));
  iVar1 = request_threaded_irq
                    (*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 0xc),0,4,
                     *(undefined4 *)(iVar7 + 0x10),param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(iVar7 + 0x18) == 0) {
    iVar1 = sp_chunk_malloc_nocache(0,0,*(undefined4 *)(iVar7 + 0x14));
    *(int *)(iVar7 + 0x18) = iVar1;
    if (iVar1 == 0) {
      printk(&DAT_c07654fc,*(undefined4 *)(iVar7 + 0x10));
    }
    uVar2 = sp_chunk_pa(*(undefined4 *)(iVar7 + 0x18));
    *(undefined4 *)(iVar7 + 0x1c) = uVar2;
    printk(&DAT_c0765524,"sunplus_uart_ops_startup",*(undefined4 *)(iVar7 + 0x18));
    puVar6[1] = *(uint *)(iVar7 + 0x1c);
    puVar6[5] = *(uint *)(iVar7 + 0x1c);
    puVar6[2] = 0x31704;
    puVar6[6] = *(int *)(iVar7 + 0x14) - 0x600U | *(int *)(iVar7 + 0x14) << 0x10;
    *puVar6 = *puVar6 & 0xfffff8ff;
    *puVar6 = *puVar6 | *(int *)(param_1 + 0xb4) << 8 | 0x40;
    *puVar6 = *puVar6 & 0xffffffbf;
    *puVar6 = *puVar6 | 0x100000;
    if (((uRamf0800000 & 0xfffe) != 0x650) && (uRamf0800000 != 0x680)) {
      *puVar6 = *puVar6 | 0x200000;
      *puVar6 = *puVar6 | 0x400000;
    }
    *puVar6 = *puVar6 | 0x99;
    *puVar6 = *puVar6 | 0x20;
  }
LAB_c0567966:
  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 0xb4);
  if (iVar7 == 0) {
    if (uVar3 < 5) {
      *(undefined4 *)((&DAT_c0820ca4)[uVar3 * 6] + 0x1c) = 0x20;
    }
  }
  else if (uVar3 < 5) {
    *(undefined4 *)((&DAT_c0820ca4)[uVar3 * 6] + 0x1c) = 0;
  }
  enableIRQinterrupts();
  return 0;
}
