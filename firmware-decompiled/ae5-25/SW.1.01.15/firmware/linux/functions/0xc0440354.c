// 功能：功能未能确认；可见对 __report_bad_irq、HintPreloadData 的调用。
// 名称：note_interrupt
// 地址：0xc0440354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void note_interrupt(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar4 = DAT_c0800894;
  if (*(int *)(param_1 + 0x40) << 0x1c < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x3c) << 0xd < 0) {
    return;
  }
  if (3 < param_2) {
    if (DAT_c0815274 < 1) {
      return;
    }
    DAT_c0815274 = DAT_c0815274 + -1;
    __report_bad_irq();
    return;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar5 = *(uint *)(param_1 + 0x60);
    if (param_2 == 2) {
      if (-1 < (int)uVar5) {
        *(uint *)(param_1 + 0x60) = uVar5 | 0x80000000;
        return;
      }
      uVar3 = *(uint *)(param_1 + 0x5c) | 0x80000000;
      if (uVar5 == uVar3) goto LAB_c0440452;
      param_2 = 1;
      *(uint *)(param_1 + 0x60) = uVar3;
    }
    else {
      param_2 = 3;
      *(uint *)(param_1 + 0x60) = uVar5 & 0x7fffffff;
    }
LAB_c0440374:
    iVar6 = *(int *)(param_1 + 0x14);
    if ((DAT_c0800894 < 2) ||
       ((iVar6 != 0 &&
        ((*(int *)(param_1 + 0x38) == 0 || (-1 < *(int *)(*(int *)(param_1 + 0x38) + 0x20) << 0x13))
        )))) goto LAB_c04403dc;
  }
  else {
    if (param_2 != 0) goto LAB_c0440374;
LAB_c0440452:
    iVar6 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x54) + 0x753a < 0) {
      iVar7 = 1;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x58) + 1;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xffff8ad0;
    *(int *)(param_1 + 0x58) = iVar7;
    param_2 = 0;
    if (iVar4 == 0) goto LAB_c04403dc;
    param_2 = 0;
  }
  HintPreloadData(0xc083fd88);
  do {
    ExclusiveAccess(0xc083fd88);
    iVar4 = _DAT_c083fd88 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc083fd88);
  } while (!bVar1);
  _DAT_c083fd88 = iVar4;
  if (iVar4 == 1) {
    iVar4 = 0;
    _DAT_c083fd8c = 0;
    irq_to_desc(0);
    iVar7 = 0;
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar2 = irq_to_desc(iVar4);
      if (0xff < iVar4) break;
      if ((iVar2 != 0 && (iVar4 != 0 && iVar6 != iVar4)) && (iVar2 = try_one_irq(), iVar2 != 0)) {
        iVar7 = 1;
      }
    }
  }
  else {
    iVar7 = 0;
  }
  HintPreloadData(0xc083fd88);
  do {
    ExclusiveAccess(0xc083fd88);
    iVar4 = _DAT_c083fd88 + -1;
    bVar1 = (bool)hasExclusiveAccess(0xc083fd88);
  } while (!bVar1);
  _DAT_c083fd88 = iVar4;
  if (param_2 == 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - iVar7;
  }
LAB_c04403dc:
  uVar5 = *(int *)(param_1 + 0x50) + 1;
  *(uint *)(param_1 + 0x50) = uVar5;
  if (99999 < uVar5) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (0x1863c < *(uint *)(param_1 + 0x58)) {
      __report_bad_irq(param_1,param_2);
      printk(&DAT_c074fa5c,iVar6);
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 2;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      irq_disable(param_1);
      mod_timer(&DAT_c081525c,0xffff8ada);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}
