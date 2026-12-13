// 功能：功能未能确认；可见对 sp_udc_nuke_constprop_0、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_ep_disable
// 地址：0xc05d5e34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d5fa2) */
/* WARNING: Removing unreachable block (ram,0xc05d5f9a) */
/* WARNING: Removing unreachable block (ram,0xc05d5fd0) */
/* WARNING: Removing unreachable block (ram,0xc05d5faa) */
/* WARNING: Removing unreachable block (ram,0xc05d5fde) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_ep_disable(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + -4) != 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
      *(undefined4 *)(param_1 + -4) = 0;
      sp_udc_nuke_constprop_0(param_1 + -0x18,0xffffff94);
      puVar1 = _DAT_c084a708;
      uVar3 = _DAT_c084a708[0xc1];
      DataSynchronizationBarrier(0xf);
      uVar4 = _DAT_c084a708[0xc3];
      DataSynchronizationBarrier(0xf);
      switch(*(undefined1 *)(param_1 + 0x2c)) {
      case 0:
        uVar3 = uVar3 & 0xffffffe3;
        break;
      case 1:
        uVar3 = uVar3 & 0xffffffbf;
        DataSynchronizationBarrier(0xf);
        if ((int)*_DAT_c084a708 < 0) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          *_DAT_c084a708 = *_DAT_c084a708 | 0x20000000;
          while (DataSynchronizationBarrier(0xf), -1 < (int)(*puVar1 << 1)) {
            puVar1 = _DAT_c084a708;
          }
        }
        _DAT_c084a75c = 0;
        break;
      case 2:
        uVar3 = uVar3 & 0xffffff7f;
        break;
      case 3:
        uVar3 = uVar3 & 0xffffbfff;
        break;
      default:
        return 0xffffffea;
      case 7:
        uVar3 = uVar3 & 0xff7fffff;
        break;
      case 8:
        uVar4 = uVar4 & 0xffffffef;
        break;
      case 9:
        uVar4 = uVar4 & 0xffffffdf;
        break;
      case 10:
        break;
      case 0xb:
        uVar4 = uVar4 & 0xfffff7ff;
        DataSynchronizationBarrier(0xf);
        if ((int)_DAT_c084a708[0x10] < 0) {
          _DAT_c084a720 = 0;
          DAT_c084a75a = 0;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0x10] = _DAT_c084a708[0x10] | 0x20000000;
          while (DataSynchronizationBarrier(0xf), -1 < (int)(puVar1[0x10] << 1)) {
            puVar1 = _DAT_c084a708;
          }
        }
      }
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc1] = uVar3;
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc3] = uVar4;
      printk(&DAT_c0776a74,*(undefined4 *)(param_1 + 4));
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  printk(&DAT_c0776a20,uVar2);
  return 0xffffffea;
}
