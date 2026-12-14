// 功能：从 accessory 批量 IN 端点读取数据：检查设备打开状态，等待可读并用 16KB 上限的 request 提交给 USB 端点，等待完成回调后 copy_to_user 返回字节数。
// 名称：acc_read
// 地址：0xc0615534
// 组件：Linux
// 反编译器：Ghidra 12.2

uint acc_read(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [24];

  iVar4 = *(int *)(param_1 + 0x78);
  printk(&DAT_c07788bc,param_3);
  if ((int)((uint)*(byte *)(iVar4 + 0x78) << 0x1e) < 0) {
    uVar1 = 0xffffffed;
  }
  else {
    printk(&DAT_c07788cc);
    if ((*(byte *)(iVar4 + 0x78) & 1) == 0) {
      init_wait_entry(auStack_3c);
      while (uVar1 = prepare_to_wait_event(iVar4 + 0x694,auStack_3c,1),
            -1 < (int)((uint)*(byte *)(iVar4 + 0x78) << 0x1f)) {
        if (uVar1 != 0) {
          if ((int)uVar1 < 0) goto LAB_c0615678;
          goto LAB_c06155a2;
        }
        schedule();
      }
      finish_wait(iVar4 + 0x694,auStack_3c);
    }
LAB_c06155a2:
    if (0x3fff < param_3) {
      param_3 = 0x4000;
    }
    do {
      puVar5 = *(undefined4 **)(iVar4 + 0x6a4);
      puVar5[1] = param_3;
      *(undefined4 *)(iVar4 + 0x6ac) = 0;
      iVar2 = usb_ep_queue(*(undefined4 *)(iVar4 + 0x74),puVar5,0x24000c0);
      if (iVar2 < 0) {
LAB_c06155d6:
        uVar1 = 0xfffffffb;
        goto LAB_c0615678;
      }
      printk(&DAT_c07788ec,puVar5);
      if (*(int *)(iVar4 + 0x6ac) == 0) {
        init_wait_entry(auStack_3c);
        while (uVar1 = prepare_to_wait_event(iVar4 + 0x694,auStack_3c,1),
              *(int *)(iVar4 + 0x6ac) == 0) {
          if (uVar1 != 0) {
            if (-1 < (int)uVar1) goto LAB_c0615624;
            usb_ep_dequeue(*(undefined4 *)(iVar4 + 0x74),puVar5);
            goto LAB_c0615678;
          }
          schedule();
        }
        finish_wait(iVar4 + 0x694,auStack_3c);
      }
LAB_c0615624:
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x78) << 0x1f)) goto LAB_c06155d6;
    } while (puVar5[0xc] == 0);
    printk(&DAT_c07788fc,puVar5);
    uVar1 = param_3;
    if ((uint)puVar5[0xc] <= param_3) {
      uVar1 = puVar5[0xc];
    }
    uVar3 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
    if (!CARRY4(param_2,uVar1) && param_2 + uVar1 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_to_user(param_2,*puVar5,uVar1);
    }
    else {
      uVar3 = uVar1;
    }
    if (uVar3 != 0) {
      uVar1 = 0xfffffff2;
    }
LAB_c0615678:
    printk(&DAT_c0778908,uVar1);
  }
  return uVar1;
}
