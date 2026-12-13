// 功能：功能未能确认；可见对 platform_get_resource、platform_get_irq 的调用。
// 名称：sp_udc_probe
// 地址：0xc05d9d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_udc_probe(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;

  piVar3 = (int *)platform_get_resource(param_1,0x200,0);
  iVar4 = platform_get_irq(param_1,0);
  uVar6 = (uint)(iVar4 == 0);
  if (piVar3 == (int *)0x0) {
    uVar6 = 1;
  }
  if (uVar6 != 0) {
    printk(&DAT_c07778fc);
    iVar4 = -0x13;
    goto LAB_c05d9db2;
  }
  _DAT_c084a7f0 = *piVar3;
  _DAT_c084a7f8 = (piVar3[1] + 1) - _DAT_c084a7f0;
  _DAT_c084a7f4 = uVar6;
  _DAT_c084a7fc = uVar6;
  printk(&DAT_c0777920,0x11ef,_DAT_c084a7f0,0,_DAT_c084a7f8,0);
  _DAT_c084a708 = ioremap(_DAT_c084a7f0,_DAT_c084a7f8);
  if (_DAT_c084a708 == 0) {
    iVar4 = -0xc;
    goto LAB_c05d9db2;
  }
  device_initialize(&DAT_c082a010);
  DAT_c082a0dc = *(undefined4 *)(param_1 + 0xdc);
  DAT_c082a010 = param_1 + 0x10;
  DAT_c082a214 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"sp-udc-ep11");
  if (DAT_c082a214 != 0) {
    DAT_c082a204 = 0xffffffe0;
    DAT_c082a210 = 0xc05d9035;
    DAT_c082a208 = &DAT_c082a208;
    DAT_c082a20c = &DAT_c082a208;
    DAT_c082a228 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"sp-udc-ep11_dma");
    if (DAT_c082a228 != 0) {
      DAT_c082a218 = 0xffffffe0;
      DAT_c082a224 = 0xc05d9b69;
      DAT_c082a21c = &DAT_c082a21c;
      DAT_c082a220 = &DAT_c082a21c;
      DAT_c082a348 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"sp-udc-configure");
      if (DAT_c082a348 != 0) {
        DAT_c082a338 = 0xffffffe0;
        DAT_c082a344 = 0xc05d8509;
        DAT_c082a33c = &DAT_c082a33c;
        DAT_c082a340 = &DAT_c082a33c;
        DAT_c082a334 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"sp-udc-ep9");
        if (DAT_c082a334 != 0) {
          DAT_c082a324 = 0xffffffe0;
          DAT_c082a328 = &DAT_c082a328;
          DAT_c082a32c = &DAT_c082a328;
          DAT_c082a330 = 0xc05d5879;
          *(undefined4 **)(param_1 + 0x5c) = &DAT_c0829bf8;
          puVar5 = &DAT_c0829bf8;
          DAT_c0829ff4 = &DAT_c0829ff4;
          iVar4 = 1;
          DAT_c0829ff8 = &DAT_c0829ff4;
          DAT_c0829c1c = &DAT_c0829c1c;
          DAT_c0829c20 = &DAT_c0829c1c;
          _DAT_c084a710 = &DAT_c0829bf8;
          DAT_c082a1ec = 0;
          do {
            puVar2 = DAT_c0829ff8;
            if (iVar4 + -1 == 0) {
              puVar5[4] = &DAT_c0829bf8;
              puVar5[5] = 0;
              DAT_c0829c42 = DAT_c0829c42 & 0xfe;
              *puVar5 = puVar5;
              puVar5[1] = puVar5;
            }
            else {
              iVar1 = (iVar4 + -1) * 0x4c;
              DAT_c0829ff8 = puVar5 + 9;
              puVar5[9] = &DAT_c0829ff4;
              puVar5[10] = puVar2;
              *puVar2 = puVar5 + 9;
              puVar5[4] = &DAT_c0829bf8;
              puVar5[5] = 0;
              (&DAT_c0829c42)[iVar1] = (&DAT_c0829c42)[iVar1] & 0xfe;
              *puVar5 = puVar5;
              puVar5[1] = puVar5;
              if (iVar4 == 0xd) goto LAB_c05da046;
            }
            iVar4 = iVar4 + 1;
            puVar5 = puVar5 + 0x13;
          } while( true );
        }
        printk(&DAT_c07779cc);
        iVar4 = -0xc;
        goto LAB_c05d9f9a;
      }
      printk(&DAT_c0777994);
      iVar4 = -0xc;
      goto LAB_c05d9f36;
    }
    printk(&DAT_c0777948);
    iVar4 = -0xc;
    goto LAB_c05d9ed2;
  }
  printk(&DAT_c0777948);
  iVar4 = -0xc;
  goto LAB_c05d9e6c;
LAB_c05da046:
  iVar4 = request_threaded_irq(DAT_c0829bf4,0xc05d6a5d,0,4,"sunplus_udc",&DAT_c0829bf8);
  if (iVar4 == 0) {
    *(undefined4 **)(param_1 + 0x5c) = &DAT_c0829bf8;
    DAT_c082a22d = 0;
    tasklet_init(&DAT_c082a234,0xc05d4455,&DAT_c0829bf8);
    sp_sem_init();
    printk(&DAT_c0777a14,0x125f);
    iVar4 = usb_add_gadget_udc(param_1 + 0x10,&DAT_c0829fd8);
    if (iVar4 == 0) {
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c0777a24,*(undefined4 *)(_DAT_c084a708 + 0x37c));
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x14;
      iVar4 = _DAT_c084a708;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x200) = 3;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar4 + 0x304) | 0x880;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x134) = 6;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x380) = 1;
      DAT_c082a320 = 0;
      DAT_c082a322 = 0;
      return 0;
    }
    free_irq(DAT_c0829bf4,&DAT_c0829bf8);
  }
  else {
    printk(&DAT_c07779f4,DAT_c0829bf4,iVar4);
  }
  if (DAT_c082a334 != 0) {
    destroy_workqueue();
  }
LAB_c05d9f9a:
  if (DAT_c082a348 != 0) {
    destroy_workqueue();
  }
LAB_c05d9f36:
  if (DAT_c082a228 != 0) {
    destroy_workqueue();
  }
LAB_c05d9ed2:
  if (DAT_c082a214 != 0) {
    destroy_workqueue();
  }
LAB_c05d9e6c:
  if (_DAT_c084a708 != 0) {
    iounmap();
  }
LAB_c05d9db2:
  printk(&DAT_c0777a3c);
  return iVar4;
}
