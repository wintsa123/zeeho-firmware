// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_udc_ep_enable
// 地址：0xc05d3de8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d3f72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_ep_enable(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffea;
  }
  if ((*(undefined **)(param_1 + 4) == &DAT_c06f2048) || (*(char *)(param_2 + 1) != '\x05')) {
switchD_c05d3e76_caseD_5:
    uVar4 = 0xffffffea;
  }
  else {
    if ((*(int *)(*(int *)(param_1 + -8) + 0x568) == 0) ||
       (*(int *)(*(int *)(param_1 + -8) + 0x404) == 0)) {
      return 0xffffff94;
    }
    uVar1 = *(ushort *)(param_2 + 4);
    *(int *)(param_1 + -4) = param_2;
    *(ushort *)(param_1 + 0x1a) = uVar1 & 0x7ff;
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
    iVar2 = _DAT_c084a708;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 2);
    uVar5 = *(uint *)(iVar2 + 0x304);
    DataSynchronizationBarrier(0xf);
    uVar3 = *(uint *)(_DAT_c084a708 + 0x30c);
    DataSynchronizationBarrier(0xf);
    switch(*(undefined1 *)(param_1 + 0x2c)) {
    case 0:
      uVar5 = uVar5 | 4;
      break;
    case 1:
      uVar5 = uVar5 | 0x440;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x134) = 3;
      break;
    case 2:
      uVar5 = uVar5 | 0x880;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x134) = 2;
      break;
    case 3:
      uVar5 = uVar5 | 0x4000;
      break;
    case 4:
    case 6:
      break;
    default:
      goto switchD_c05d3e76_caseD_5;
    case 7:
      uVar5 = uVar5 | 0x800000;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x1e0) = 1;
      break;
    case 8:
      uVar3 = uVar3 | 0x14;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x200) = 7;
      break;
    case 9:
      uVar3 = uVar3 | 0x28;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x200) = 2;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x3a0) = 1;
      break;
    case 10:
      uVar3 = uVar3 | 0x500;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x240) = 7;
      break;
    case 0xb:
      uVar3 = uVar3 | 0xa00;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x240) = 6;
      if (_DAT_c084a718 == 0 && _DAT_c084a71c == 0) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0x3c0) = 0;
      }
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x304) = uVar5;
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = uVar3;
    pcVar6 = (char *)(~((int)*(char *)(param_2 + 2) >> 0x20) & 0xc078b600);
    if (*(char *)(param_2 + 2) < '\0') {
      pcVar6 = "in";
    }
    printk(&DAT_c07762f0,*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x2c),
           *(undefined1 *)(param_2 + 2),pcVar6,uVar1 & 0x1fff);
    sp_udc_set_halt(param_1,0);
    uVar4 = 0;
  }
  return uVar4;
}
