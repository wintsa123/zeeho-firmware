// 功能：实现 Ehci_Init_var：初始化、分配或创建对象并建立所需关联；调用 FUN_00010d04、printk、DataSynchronizationBarrier、FUN_00010cd0、kmem_cache_alloc，使用字符串 "in %s %d Malloc error "，并访问全局量 LAB_00016a96，根据条件分支处理。
// 名称：Ehci_Init_var
// 地址：0x16918
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Ehci_Init_var(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined *puVar8;

  qh = (int *)FUN_00010d04(param_1,0x2080020);
  if (qh == (int *)0x0) {
    printk("in %s %d Malloc error\n","Ehci_Init_var",0x53f);
    return;
  }
  *(undefined4 *)*qh = 0;
  piVar7 = qh;
  *(undefined4 *)(*qh + 4) = 0x8000;
  *(undefined4 *)(*piVar7 + 8) = 0x40000000;
  *(undefined4 *)(*piVar7 + 0xc) = 0;
  *(undefined4 *)(*piVar7 + 0x10) = 1;
  *(undefined4 *)(*piVar7 + 0x14) = 1;
  *(undefined4 *)(*piVar7 + 0x1c) = 0;
  *(undefined4 *)(*piVar7 + 0x20) = 0;
  *(undefined4 *)(*piVar7 + 0x24) = 0;
  *(undefined4 *)(*piVar7 + 0x28) = 0;
  *(undefined4 *)(*piVar7 + 0x2c) = 0;
  *(undefined4 *)(*piVar7 + 4) = 0x4040e000;
  *(uint *)*piVar7 = piVar7[1] | 2;
  iVar2 = g_USB_endpoint;
  piVar7 = qh;
  *(uint *)(*qh + 4) = *(uint *)(*qh + 4) | (uint)g_USB_addr | g_USB_endpoint << 8;
  iVar5 = *piVar7;
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 8) = 0x40000000;
  }
  else {
    *(undefined4 *)(iVar5 + 8) = 0xc0000000;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(int *)(*(int *)(param_1 + 0xa8) + 0x18) = piVar7[1];
  }
  qtd_setup = FUN_00010cd0(param_1,0x2080020);
  qtd_in = FUN_00010cd0(param_1,0x2080020);
  iVar5 = FUN_00010cd0(param_1,0x2080020);
  iVar2 = qtd_in;
  if (qtd_setup == 0) {
    qtd_out = iVar5;
    return;
  }
  if (qtd_in == 0 || iVar5 == 0) {
    qtd_out = iVar5;
    return;
  }
  qtd_out = iVar5;
  *(undefined4 *)(qtd_setup + 8) = 0x8c80;
  *(undefined4 *)(iVar2 + 8) = 0x8c80;
  piVar7 = (int *)(param_1 + -0x188);
  *(undefined4 *)(iVar5 + 8) = 0x8c80;
  puVar1 = (undefined4 *)kmem_cache_alloc(__find_first_bit_le);
  iVar2 = *piVar7;
  setup_buf = puVar1;
  *puVar1 = 0x1000680;
  puVar1[1] = 0x120000;
  if (iVar2 == 0) {
    puVar8 = &arm_dma_ops;
  }
  else {
    puVar8 = *(undefined **)(iVar2 + 0xf0);
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &arm_dma_ops;
    }
  }
  setup_dma = (**(code **)(puVar8 + 0x10))
                        (iVar2,mem_map + ((uint)(puVar1 + 0x10000000) >> 0xc) * 0x20,
                         (uint)puVar1 & 0xfff,8,1,0);
  if ((*piVar7 == 0) || (iVar2 = *(int *)(*piVar7 + 0xf0), iVar2 == 0)) {
    pcVar6 = _detech_start;
    if (_detech_start != (code *)0x0) goto LAB_00016a96;
LAB_00016b50:
    uVar3 = (uint)(setup_dma == -1);
  }
  else {
    pcVar6 = *(code **)(iVar2 + 0x38);
    if (pcVar6 == (code *)0x0) goto LAB_00016b50;
LAB_00016a96:
    uVar3 = (*pcVar6)();
  }
  puVar1 = setup_buf;
  if (uVar3 != 0) goto LAB_00016b84;
  setup_dma_init = setup_dma;
  *(int *)(qtd_setup + 0xc) = setup_dma;
  transfer_lenth = (uint)*(ushort *)((int)puVar1 + 6);
  in_buf = kmem_cache_alloc(_DAT_0001b1fc);
  if (in_buf == 0) {
    printk("in %s %d Malloc error\n","Ehci_Init_var",0x589);
    return;
  }
  uVar3 = in_buf & 0xffffffe0;
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    puVar8 = &arm_dma_ops;
  }
  else {
    puVar8 = *(undefined **)(iVar2 + 0xf0);
    if (puVar8 == (undefined *)0x0) {
      puVar8 = &arm_dma_ops;
    }
  }
  uVar4 = in_buf & 0xfe0;
  in_buf = uVar3;
  in_dma = (**(code **)(puVar8 + 0x10))
                     (iVar2,mem_map + (uVar3 + 0x40000000 >> 0xc) * 0x20,uVar4,8,2,0);
  if ((*piVar7 == 0) || (iVar2 = *(int *)(*piVar7 + 0xf0), iVar2 == 0)) {
    pcVar6 = _detech_start;
    if (_detech_start != (code *)0x0) goto LAB_00016b08;
LAB_00016b36:
    uVar3 = (uint)(in_dma == -1);
  }
  else {
    pcVar6 = *(code **)(iVar2 + 0x38);
    if (pcVar6 == (code *)0x0) goto LAB_00016b36;
LAB_00016b08:
    uVar3 = (*pcVar6)();
  }
  if (uVar3 == 0) {
    g_USB_addr = 0;
    in_dma_init = in_dma;
    g_USB_endpoint = uVar3;
    *(int *)(qtd_in + 0xc) = in_dma;
    return;
  }
LAB_00016b84:
  printk("mapping error\n");
  return;
}
