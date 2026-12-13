// 功能：功能未能确认；可见对 DataSynchronizationBarrier、sp_udc_nuke_constprop_0 的调用。
// 名称：sp_udc_handle_ep0s
// 地址：0xc05d63fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d6926) */
/* WARNING: Removing unreachable block (ram,0xc05d6914) */
/* WARNING: Removing unreachable block (ram,0xc05d68c4) */
/* WARNING: Removing unreachable block (ram,0xc05d68d2) */
/* WARNING: Removing unreachable block (ram,0xc05d6894) */
/* WARNING: Removing unreachable block (ram,0xc05d677a) */
/* WARNING: Removing unreachable block (ram,0xc05d697a) */
/* WARNING: Removing unreachable block (ram,0xc05d6988) */
/* WARNING: Removing unreachable block (ram,0xc05d68e2) */
/* WARNING: Removing unreachable block (ram,0xc05d6a14) */
/* WARNING: Removing unreachable block (ram,0xc05d66ae) */
/* WARNING: Removing unreachable block (ram,0xc05d65c2) */
/* WARNING: Removing unreachable block (ram,0xc05d6a48) */
/* WARNING: Removing unreachable block (ram,0xc05d68f4) */
/* WARNING: Removing unreachable block (ram,0xc05d69b2) */
/* WARNING: Removing unreachable block (ram,0xc05d6a22) */
/* WARNING: Removing unreachable block (ram,0xc05d6a46) */
/* WARNING: Removing unreachable block (ram,0xc05d695a) */
/* WARNING: Removing unreachable block (ram,0xc05d6968) */
/* WARNING: Removing unreachable block (ram,0xc05d6934) */
/* WARNING: Removing unreachable block (ram,0xc05d6906) */
/* WARNING: Removing unreachable block (ram,0xc05d6668) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_handle_ep0s(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;

  iVar2 = _DAT_c084a708;
  if (*(int *)(param_1 + 0x464) == 0) {
    return;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x464) + 4);
  iVar3 = iVar7 + -8;
  if (iVar3 == 0) {
    return;
  }
  DataSynchronizationBarrier(0xf);
  switch(*(undefined4 *)(param_1 + 0x5f4)) {
  case 0:
    sp_udc_nuke_constprop_0(param_1,0xffffffb9);
    __memzero(&DAT_c084a790,8);
    uVar4 = *(uint *)(_DAT_c084a708 + 0x110);
    _DAT_c084a794 = *(uint *)(_DAT_c084a708 + 0x110);
    uVar5 = uVar4 & 0xff;
    if ((uVar4 & 0x60) == 0) {
      bVar6 = 10;
    }
    else {
      bVar6 = 8;
    }
    _DAT_c084a790 = uVar4;
    *(byte *)(param_1 + 0x634) = bVar6 | *(byte *)(param_1 + 0x634) & 0xf1;
    iVar3 = _DAT_c084a798;
    iVar2 = _DAT_c084a708;
    switch(uVar4 >> 8 & 0xff) {
    case 0:
      if ((int)((uint)*(byte *)(param_1 + 0x634) << 0x1e) < 0) {
        uVar4 = uVar4 & 0x1f;
        if (uVar4 == 1) {
          uVar4 = 0;
LAB_c05d6466:
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(_DAT_c084a708 + 0x114) = 9;
          iVar2 = _DAT_c084a708;
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(_DAT_c084a708 + 0x120) = 3;
          *(uint *)(iVar2 + 0x11c) = uVar4;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar2 + 0x304) | 0x10;
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(_DAT_c084a708 + 0x114) = 3;
          return;
        }
        if (uVar4 == 2) {
          if (((_DAT_c084a794 & 0x7f) < 0xf) && (_DAT_c084a796 < 3)) {
            uVar4 = (byte)(&DAT_c0829c42)[(_DAT_c084a794 & 0x7f) * 0x4c] & 1;
            goto LAB_c05d6466;
          }
        }
        else if (uVar4 == 0) {
          uVar4 = (uint)*(ushort *)(param_1 + 0x5ec);
          goto LAB_c05d6466;
        }
      }
      break;
    case 5:
      break;
    case 6:
      DAT_c084a785 = 1;
      if (_DAT_c084a792 >> 8 == 1) {
        DataSynchronizationBarrier(0xf);
        if ((*(uint *)(_DAT_c084a708 + 0x100) & 0x100) == 0) {
          DAT_c084a785 = 1;
          uVar5 = _DAT_c084a790 & 0xff;
          *(undefined4 *)(param_1 + 0x404) = 3;
          _DAT_c084a76c = 0x200;
          break;
        }
        DAT_c084a785 = 1;
        *(undefined4 *)(param_1 + 0x404) = 2;
        _DAT_c084a76c = 0x40;
      }
      uVar5 = _DAT_c084a790 & 0xff;
      break;
    case 9:
      *(byte *)(param_1 + 0x634) = *(byte *)(param_1 + 0x634) | 4;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x10c) = *(uint *)(iVar2 + 0x10c) | _DAT_c084a790 & 0xffff0000;
      uVar5 = _DAT_c084a790 & 0xff;
      DAT_c084a784 = '\x01';
      break;
    case 0xb:
      *(byte *)(param_1 + 0x634) = *(byte *)(param_1 + 0x634) | 4;
      if (iVar3 != 0) {
        _DAT_c084a790 = _DAT_c084a790 & 0xffff;
        _DAT_c084a794 = _DAT_c084a794 & 0xffff0000;
      }
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x10c) = *(uint *)(_DAT_c084a708 + 0x10c) | 0x40000;
      uVar5 = _DAT_c084a790 & 0xff;
    }
    cVar1 = DAT_c084a784;
    if ((int)(uVar5 << 0x18) < 0) {
      *(undefined4 *)(param_1 + 0x5f4) = 1;
      if (cVar1 == '\x02') goto LAB_c05d672c;
LAB_c05d6638:
      iVar2 = (**(code **)(*(int *)(param_1 + 0x568) + 0x10))(param_1 + 0x3e0,&DAT_c084a790);
      if (DAT_c084a791 == '\x05') {
LAB_c05d674c:
        *(undefined4 *)(param_1 + 0x5f4) = 0;
      }
      else if (iVar2 < 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x634) << 0x1d) < 0) {
          printk(&DAT_c0776d84,DAT_c084a791,iVar2);
          return;
        }
        if (iVar2 == -0x5f) {
          printk(&DAT_c0776da4);
        }
        else {
          printk(&DAT_c0776dc0,iVar2);
        }
        (*DAT_c078d1b4)(0x10624c);
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0x104) = 1;
        *(undefined4 *)(param_1 + 0x5f4) = 0;
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5f4) = 2;
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c0776d74,*(undefined4 *)(_DAT_c084a708 + 0x114));
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x114) = 0;
      if ((DAT_c084a784 != '\x02') || (-1 < DAT_c084a790)) goto LAB_c05d6638;
LAB_c05d672c:
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) | 0x200;
      if (DAT_c084a791 == '\x05') goto LAB_c05d674c;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x634) << 0x1c) < 0) {
      *(byte *)(param_1 + 0x634) = *(byte *)(param_1 + 0x634) & 0xf7;
    }
switchD_c05d6430_default:
    return;
  case 1:
    if (*(int *)(iVar7 + 4) == *(int *)(iVar7 + 0x30)) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) & 0xffffffef;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(iVar2 + 0x114) & 0xfffffffe;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5f4) = 0;
      sp_udc_done(param_1,iVar3,0);
      return;
    }
    sp_udc_write_ep0_fifo(param_1);
    return;
  case 2:
    if (*(int *)(iVar7 + 4) == *(int *)(iVar7 + 0x30)) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(_DAT_c084a708 + 0x304) & 0xfffffff7;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x114) = *(uint *)(iVar2 + 0x114) | 1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5f4) = 0;
      sp_udc_done(param_1,iVar3);
      printk(&DAT_c0776e74);
      return;
    }
    sp_udc_read_ep0_fifo(param_1);
    return;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_c05d6430_default;
  }
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  return;
}
