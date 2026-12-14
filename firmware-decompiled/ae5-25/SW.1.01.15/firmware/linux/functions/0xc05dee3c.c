// 功能：配件 HID 报告处理工作：关中断遍历 HID 报告请求链表 +0x6f8，按请求状态和数据长度处理，使用 hid_allocate_device 分配 HID 设备、hid_add_device 注册或 hid_destroy_device 销毁旧设备，释放已处理请求缓冲并重排未完成项。
// 名称：acc_hid_work
// 地址：0xc05dee3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void acc_hid_work(void)

{
  int *****pppppiVar1;
  int iVar2;
  int ****ppppiVar3;
  int iVar4;
  int ****ppppiVar5;
  int *****pppppiVar6;
  int *****pppppiVar7;
  int *****pppppiVar8;
  int *****pppppiStack_38;
  int *****pppppiStack_34;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;

  iVar2 = _DAT_c084a940;
  disableIRQinterrupts();
  pppppiVar7 = (int *****)(_DAT_c084a940 + 0x6f8);
  pppppiStack_38 = (int *****)&pppppiStack_38;
  pppppiStack_34 = (int *****)&pppppiStack_38;
  pppppiVar6 = *(int ******)(_DAT_c084a940 + 0x6f8);
  pppppiVar8 = (int *****)**(int ******)(_DAT_c084a940 + 0x6f8);
  while (pppppiVar6 != pppppiVar7) {
    if (pppppiVar6[7] == pppppiVar6[6]) {
      ppppiVar5 = *pppppiVar6;
      ppppiVar3 = pppppiVar6[1];
      ppppiVar5[1] = (int ***)ppppiVar3;
      *ppppiVar3 = (int ***)ppppiVar5;
      pppppiStack_38[1] = (int ****)pppppiVar6;
      *pppppiVar6 = (int ****)pppppiStack_38;
      pppppiVar6[1] = (int ****)&pppppiStack_38;
      pppppiStack_38 = pppppiVar6;
    }
    pppppiVar6 = pppppiVar8;
    pppppiVar8 = (int *****)*pppppiVar8;
  }
  iVar4 = iVar2 + 0x700;
  if (iVar4 == *(int *)(iVar2 + 0x700)) {
    pppppiStack_30 = (int *****)&pppppiStack_30;
    pppppiStack_2c = pppppiStack_30;
  }
  else {
    pppppiStack_2c = *(int ******)(iVar2 + 0x704);
    pppppiStack_30 = *(int ******)(iVar2 + 0x700);
    pppppiStack_30[1] = (int ****)&pppppiStack_30;
    *pppppiStack_2c = (int ****)&pppppiStack_30;
    *(int *)(iVar2 + 0x700) = iVar4;
    *(int *)(iVar2 + 0x704) = iVar4;
  }
  pppppiVar7 = (int *****)*pppppiStack_38;
  pppppiVar6 = pppppiStack_30;
  pppppiVar8 = pppppiStack_38;
  do {
    pppppiVar1 = pppppiVar7;
    pppppiStack_30 = pppppiVar6;
    if ((int ******)pppppiVar8 == &pppppiStack_38) {
      pppppiVar8 = (int *****)*pppppiVar6;
      if ((int ******)pppppiVar6 != &pppppiStack_30) {
        while( true ) {
          ppppiVar3 = pppppiVar6[1];
          pppppiVar8[1] = ppppiVar3;
          *ppppiVar3 = (int ***)pppppiVar8;
          *pppppiVar6 = (int ****)0x100;
          pppppiVar6[1] = (int ****)0x200;
          if (pppppiVar6[2] != (int ****)0x0) {
            hid_destroy_device();
          }
          kfree(pppppiVar6[5]);
          kfree(pppppiVar6);
          if ((int ******)pppppiVar8 == &pppppiStack_30) break;
          pppppiVar6 = pppppiVar8;
          pppppiVar8 = (int *****)*pppppiVar8;
        }
      }
      return;
    }
    ppppiVar3 = (int ****)hid_allocate_device();
    if (ppppiVar3 < (int ****)0xfffff001) {
      ppppiVar3[0x371] = (int ***)&PTR_acc_hid_start_1_c082ac90;
      *(undefined2 *)(ppppiVar3 + 8) = 3;
      ppppiVar3[9] = (int ***)0xffffffff;
      ppppiVar3[10] = (int ***)0xffffffff;
      ppppiVar3[0x3bc] = (int ***)pppppiVar8;
      ppppiVar3[0x322] = (int ***)0x0;
      iVar4 = hid_add_device();
      if (iVar4 == 0) {
        pppppiVar8[2] = ppppiVar3;
        goto LAB_c05def14;
      }
      printk(&DAT_c0779058,iVar4);
      hid_destroy_device(ppppiVar3);
LAB_c05def8a:
      printk(&DAT_c0779074,pppppiVar8);
      kfree(pppppiVar8[5]);
      kfree(pppppiVar8);
    }
    else {
      if (ppppiVar3 != (int ****)0x0) goto LAB_c05def8a;
LAB_c05def14:
      disableIRQinterrupts();
      ppppiVar5 = pppppiVar8[1];
      ppppiVar3 = *pppppiVar8;
      ppppiVar3[1] = (int ***)ppppiVar5;
      *ppppiVar5 = (int ***)ppppiVar3;
      ppppiVar3 = *(int *****)(iVar2 + 0x6f0);
      ppppiVar3[1] = (int ***)pppppiVar8;
      *pppppiVar8 = ppppiVar3;
      pppppiVar8[1] = (int ****)(iVar2 + 0x6f0);
      *(int ******)(iVar2 + 0x6f0) = pppppiVar8;
    }
    pppppiVar7 = (int *****)*pppppiVar1;
    pppppiVar6 = pppppiStack_30;
    pppppiVar8 = pppppiVar1;
  } while( true );
}
