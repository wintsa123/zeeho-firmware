// 功能：功能未能确认；可见对 DataSynchronizationBarrier、sp_udc_done 的调用。
// 名称：sp_ep3_int_in
// 地址：0xc05d39bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ep3_int_in(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = _DAT_c084a708;
  iVar2 = *(int *)(param_2 + 0x38);
  uVar8 = *(int *)(param_2 + 0xc) - iVar2;
  iVar6 = *(int *)(param_2 + 8);
  if (*(ushort *)(param_1 + 0x32) <= uVar8) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x32);
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x160) = 0xf;
  puVar5 = (undefined4 *)(iVar2 + iVar6);
  uVar7 = uVar8;
  iVar2 = _DAT_c084a708;
  while (_DAT_c084a708 = iVar2, 3 < uVar7) {
    uVar1 = uVar7 >> 2;
    if (7 < uVar1) {
      uVar1 = 8;
    }
    puVar4 = puVar5;
    puVar3 = puVar5;
    switch(uVar1) {
    case 8:
      puVar3 = puVar5 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar5;
    case 7:
      puVar4 = puVar3 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar3;
    case 6:
      puVar5 = puVar4 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar4;
    case 5:
      puVar4 = puVar5 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar5;
    case 4:
      puVar5 = puVar4 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar4;
    case 3:
      puVar4 = puVar5 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar5;
    case 2:
      puVar5 = puVar4 + 1;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar4;
    default:
      uVar7 = uVar7 + uVar1 * -4;
      *(undefined4 *)(iVar9 + 0x16c) = *puVar5;
      puVar5 = puVar5 + 1;
      iVar2 = _DAT_c084a708;
    }
  }
  if (uVar7 != 0) {
    DataSynchronizationBarrier(0xe);
    *(int *)(iVar2 + 0x160) = (1 << (uVar7 & 0xff)) + -1;
    *(undefined4 *)(iVar2 + 0x16c) = *puVar5;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x164) = 9;
  iVar9 = uVar8 + *(int *)(param_2 + 0x38);
  *(int *)(param_2 + 0x38) = iVar9;
  if (iVar9 == *(int *)(param_2 + 0xc)) {
    sp_udc_done(param_1,param_2,0,*(int *)(param_2 + 0xc),param_4);
    return 1;
  }
  return 1;
}
