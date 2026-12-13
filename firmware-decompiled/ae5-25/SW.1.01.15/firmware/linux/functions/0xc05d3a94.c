// 功能：功能未能确认；可见对 DataSynchronizationBarrier、sp_udc_done 的调用。
// 名称：sp_ep8_bulkin
// 地址：0xc05d3a94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d3d06) */
/* WARNING: Removing unreachable block (ram,0xc05d3cf8) */
/* WARNING: Removing unreachable block (ram,0xc05d3ca6) */
/* WARNING: Removing unreachable block (ram,0xc05d3cd6) */
/* WARNING: Removing unreachable block (ram,0xc05d3cc2) */
/* WARNING: Removing unreachable block (ram,0xc05d3cca) */
/* WARNING: Removing unreachable block (ram,0xc05d3ce0) */
/* WARNING: Removing unreachable block (ram,0xc05d3c82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ep8_bulkin(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;

  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) & 0xffffffef;
  do {
    iVar3 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(iVar1 + 0x208) << 0x1f < 0) {
      DataSynchronizationBarrier(0xf);
      if (*(int *)(_DAT_c084a708 + 0x208) << 0x1f < 0) {
        return 0;
      }
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(_DAT_c084a708 + 0x204) & 4) == 0) {
        uVar4 = *(uint *)(_DAT_c084a708 + 0x210);
        DataSynchronizationBarrier(0xf);
      }
      else {
        uVar4 = *(uint *)(_DAT_c084a708 + 0x20c);
        DataSynchronizationBarrier(0xf);
      }
      if ((uVar4 & 0x3ff) != 0) {
        return 0;
      }
    }
    else {
      uVar10 = *(uint *)(_DAT_c084a708 + 0x204);
      DataSynchronizationBarrier(0xf);
      iVar1 = *(int *)(param_2 + 0x38);
      uVar4 = *(int *)(param_2 + 0xc) - iVar1;
      iVar5 = *(int *)(param_2 + 8);
      if (*(ushort *)(param_1 + 0x32) <= uVar4) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x32);
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x218) = 0xf;
      puVar8 = (undefined4 *)(iVar5 + iVar1);
      uVar11 = uVar4;
      iVar1 = _DAT_c084a708;
      while (_DAT_c084a708 = iVar1, 3 < uVar11) {
        uVar2 = uVar11 >> 2;
        if (7 < uVar2) {
          uVar2 = 8;
        }
        puVar7 = puVar8;
        puVar6 = puVar8;
        switch(uVar2) {
        case 8:
          puVar6 = puVar8 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar8;
        case 7:
          puVar7 = puVar6 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar6;
        case 6:
          puVar8 = puVar7 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar7;
        case 5:
          puVar7 = puVar8 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar8;
        case 4:
          puVar8 = puVar7 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar7;
        case 3:
          puVar7 = puVar8 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar8;
        case 2:
          puVar8 = puVar7 + 1;
          *(undefined4 *)(iVar3 + 0x214) = *puVar7;
        default:
          uVar11 = uVar11 + uVar2 * -4;
          *(undefined4 *)(iVar3 + 0x214) = *puVar8;
          puVar8 = puVar8 + 1;
          iVar1 = _DAT_c084a708;
        }
      }
      if (uVar11 != 0) {
        DataSynchronizationBarrier(0xe);
        *(int *)(iVar1 + 0x218) = (1 << (uVar11 & 0xff)) + -1;
        *(undefined4 *)(iVar1 + 0x214) = *puVar8;
        iVar3 = iVar1;
      }
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x200) = *(uint *)(iVar3 + 0x200) | 0x10;
      *(uint *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + uVar4;
      if ((*(ushort *)(param_1 + 0x32) != uVar4) ||
         ((*(int *)(param_2 + 0xc) == *(int *)(param_2 + 0x38) &&
          (-1 < (int)((uint)*(byte *)(param_2 + 0x22) << 0x1e))))) {
        uVar9 = 1;
        sp_udc_done(param_1,param_2,0);
        goto LAB_c05d3c62;
      }
      DataSynchronizationBarrier(0xf);
      if ((*(int *)(_DAT_c084a708 + 0x208) << 0x1f < 0) ||
         (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x204) & 4) == (uVar10 & 4)))
      {
        uVar9 = 0;
LAB_c05d3c62:
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x10;
        return uVar9;
      }
    }
    iVar1 = _DAT_c084a708;
  } while( true );
}
