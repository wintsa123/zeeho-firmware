// 功能：检查 and_switch_context。
// 名称：check_and_switch_context
// 地址：0xc0414b74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_and_switch_context(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (*(int *)(param_1 + 0x168) != DAT_c0818e18) {
    __check_vmalloc_seq();
  }
  uVar7 = DAT_c08054d4;
  uVar5 = coprocessor_movefromRt(0xf,0,1,in_cr2,in_cr0);
  coprocessor_moveto(0xf,0,0,uVar5,in_cr2,in_cr0);
  InstructionSynchronizationBarrier(0xf);
  puVar6 = (uint *)(param_1 + 0x160);
  ExclusiveAccess(puVar6);
  uVar8 = *puVar6;
  uVar4 = *(uint *)(param_1 + 0x164);
  ExclusiveAccess(0xc08054d0);
  if ((DAT_c08054d4 ^ uVar4) >> 8 == 0 &&
      ((DAT_c08054d0 ^ uVar8) >> 8 == 0 && ((DAT_c08054d4 ^ uVar4) & 0xff) == 0)) {
    HintPreloadData(0xc08054e0);
    do {
      ExclusiveAccess(0xc08054e0);
      bVar9 = (bool)hasExclusiveAccess(0xc08054e0);
    } while (!bVar9);
    bVar9 = DAT_c08054e4 != 0;
    bVar1 = DAT_c08054e0 != 0;
    DAT_c08054e0 = uVar8;
    DAT_c08054e4 = uVar4;
    if (bVar9 || bVar1) goto LAB_c0414c1c;
  }
  disableIRQinterrupts();
  ExclusiveAccess(puVar6);
  uVar8 = *puVar6;
  uStack_30 = *(uint *)(param_1 + 0x164);
  ExclusiveAccess(0xc08054d0);
  uVar4 = (DAT_c08054d0 ^ uVar8) >> 8 | (DAT_c08054d4 ^ uStack_30) << 0x18;
  uVar5 = 0;
  if ((DAT_c08054d4 ^ uStack_30) >> 8 != 0 || uVar4 != 0) {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    ExclusiveAccess(0xc08054d0);
    uStack_2c = DAT_c08054d0;
    if (uVar4 == 0 && *(uint *)(param_1 + 0x164) == 0) {
LAB_c0414ce6:
      uStack_38 = _find_next_zero_bit_le(0xc0836258,0x100,DAT_c08054d8);
      bVar9 = 0xff < uStack_38;
      if (uStack_38 == 0x100) {
        HintPreloadData(0xc08054d0);
        do {
          ExclusiveAccess(0xc08054d0);
          uStack_2c = DAT_c08054d0 + 0x100;
          uVar7 = DAT_c08054d4 + (0xfffffeff < DAT_c08054d0);
          bVar9 = (bool)hasExclusiveAccess(0xc08054d0);
        } while (!bVar9);
        DAT_c08054d0 = uStack_2c;
        DAT_c08054d4 = uVar7;
        bitmap_clear(0xc0836258,0,0x100);
        uVar4 = DAT_c08054e4;
        uVar8 = DAT_c08054e0;
        iVar2 = DAT_c0800818;
        HintPreloadData(0xc08054e0);
        do {
          ExclusiveAccess(0xc08054e0);
          bVar9 = (bool)hasExclusiveAccess(0xc08054e0);
        } while (!bVar9);
        DAT_c08054e0 = 0;
        DAT_c08054e4 = 0;
        if (uVar8 == 0 && uVar4 == 0) {
          uVar8 = DAT_c08054e8;
          uVar4 = DAT_c08054ec;
        }
        uVar3 = (uVar8 & 0xff) >> 5;
        DAT_c08054e8 = uVar8;
        DAT_c08054ec = uVar4;
        *(uint *)(uVar3 * 4 + -0x3f7c9da8) =
             *(uint *)(uVar3 * 4 + -0x3f7c9da8) | 1 << (uVar8 & 0x1f);
        iVar2 = iVar2 << 0x1c;
        _DAT_c0836278 = 1;
        if (iVar2 < 0) {
          iVar2 = 0;
          coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
          DataSynchronizationBarrier(10);
        }
        uStack_38 = _find_next_zero_bit_le(0xc0836258,0x100,1,iVar2);
        bVar9 = ((int)uStack_38 >> 0x1e & 1U) != 0;
      }
      uStack_34 = (int)uStack_38 >> 0x1f;
      uVar4 = uStack_38 + 0x1f & (int)uStack_38 >> 0x20;
      if (!bVar9) {
        uVar4 = uStack_38;
      }
      uVar3 = uStack_38 & 0x1f;
      uVar8 = uStack_38 | uStack_2c;
      if (-1 < (int)-uStack_38) {
        uVar3 = -(-uStack_38 & 0x1f);
      }
      DAT_c08054d8 = uStack_38;
      uStack_30 = uStack_34 | uVar7;
      *(uint *)(((int)uVar4 >> 5) * 4 + -0x3f7c9da8) =
           *(uint *)(((int)uVar4 >> 5) * 4 + -0x3f7c9da8) | 1 << (uVar3 & 0xff);
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    else {
      uVar8 = uVar4 & 0xff | DAT_c08054d0;
      uStack_30 = DAT_c08054d4;
      if (*(uint *)(param_1 + 0x164) == DAT_c08054ec && uVar4 == DAT_c08054e8) {
        DAT_c08054ec = DAT_c08054d4;
        DAT_c08054e8 = uVar8;
      }
      else {
        iVar2 = (int)(uVar4 & 0xff) >> 5;
        uVar3 = *(uint *)(iVar2 * 4 + -0x3f7c9da8);
        uVar4 = 1 << (uVar4 & 0x1f);
        *(uint *)(iVar2 * 4 + -0x3f7c9da8) = uVar4 | uVar3;
        if ((uVar4 & uVar3) != 0) goto LAB_c0414ce6;
      }
    }
    HintPreloadData(puVar6);
    do {
      ExclusiveAccess(puVar6);
      uVar5 = *(undefined4 *)(param_1 + 0x164);
      bVar9 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar9);
    *puVar6 = uVar8;
    *(uint *)(param_1 + 0x164) = uStack_30;
    uVar4 = 0;
  }
  iVar2 = _test_and_clear_bit(0,&DAT_c0836278,uVar4,uVar5);
  uVar4 = DAT_c08054e4;
  if (iVar2 != 0) {
    coprocessor_moveto(0xf,0,6,0,in_cr7,in_cr5);
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
  }
  HintPreloadData(0xc08054e0);
  do {
    ExclusiveAccess(0xc08054e0);
    bVar9 = (bool)hasExclusiveAccess(0xc08054e0);
  } while (!bVar9);
  DAT_c08054e0 = uVar8;
  DAT_c08054e4 = uStack_30;
  _set_bit(0,param_1 + 0x158,0,uVar4);
LAB_c0414c1c:
                    /* WARNING: Could not recover jumptable at 0xc0414c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_c078d020)(*(int *)(param_1 + 0x24) + -0x7f000000,param_1);
  return;
}
