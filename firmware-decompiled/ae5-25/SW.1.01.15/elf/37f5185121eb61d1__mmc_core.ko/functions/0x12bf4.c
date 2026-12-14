// 功能：实现 mmc_alloc_host：初始化、分配或创建对象并建立所需关联；调用 __kmalloc、ida_pre_get、ida_get_new_above、dev_set_name、device_initialize，使用字符串 "mmc%d"，并访问全局量 LAB_00012c44，根据条件分支处理。
// 名称：mmc_alloc_host
// 地址：0x12bf4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 * mmc_alloc_host(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)__kmalloc(param_1 + 0x280,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x6b] = 1;
    do {
      iVar2 = ida_pre_get(&_LANCHOR1,0x24000c0);
      if (iVar2 == 0) goto LAB_00012c44;
      iVar2 = ida_get_new_above(&_LANCHOR1,0,puVar1 + 0x50);
    } while (iVar2 == -0xb);
    if (iVar2 == 0) {
      puVar3 = puVar1 + 2;
      dev_set_name(puVar3,"mmc%d",puVar1[0x50]);
      *puVar1 = param_2;
      puVar1[2] = param_2;
      puVar1[0x4a] = &_LANCHOR1;
      device_initialize(puVar3);
      if (-1 < (int)((uint)*(byte *)(puVar1 + 0x17) << 0x1d)) {
        *(byte *)(puVar1 + 0x17) = *(byte *)(puVar1 + 0x17) | 2;
      }
      iVar2 = mmc_gpio_alloc(puVar1);
      if (iVar2 == 0) {
        __init_waitqueue_head(puVar1 + 0x78,"&host->wq",0x2007c);
        puVar1[0x7d] = puVar1 + 0x7d;
        puVar1[0x7e] = puVar1 + 0x7d;
        puVar1[0x7c] = 0xffffffe0;
        puVar1[0x7f] = mmc_rescan;
        init_timer_key(puVar1 + 0x80,0x200000,0,0);
        puVar1[0x84] = puVar1 + 0x7c;
        puVar1[0x83] = &delayed_work_timer_fn;
        init_timer_key(puVar1 + 0x70,0,0,0);
        *(undefined2 *)(puVar1 + 0x61) = 1;
        puVar1[0x73] = mmc_retune_timer;
        puVar1[0x74] = puVar1;
        puVar1[0x60] = 0x1000;
        puVar1[0x62] = 0x1000;
        puVar1[99] = 0x200;
        puVar1[100] = 8;
        return puVar1;
      }
      put_device(puVar3);
    }
    else {
LAB_00012c44:
      kfree(puVar1);
    }
  }
  return (undefined4 *)0x0;
}
