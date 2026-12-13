// 功能：功能未能确认；可见对 idr_layer_alloc、warn_slowpath_null 的调用。
// 名称：idr_get_empty_slot
// 地址：0xc052f0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint idr_get_empty_slot(int param_1,uint param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar8 = *(uint *)(param_1 + 8);
LAB_c052f0de:
  if (*(uint **)(param_1 + 4) == (uint *)0x0) {
    puVar4 = (uint *)idr_layer_alloc(param_4,param_5);
    if (puVar4 == (uint *)0x0) {
      return 0xfffffff4;
    }
    iVar6 = 0xff;
    puVar4[1] = 0;
    uVar8 = 1;
  }
  else {
    uVar5 = uVar8 * 8;
    if (0x1e < (int)uVar5) {
      uVar5 = 0x1f;
    }
    iVar6 = (1 << (uVar5 & 0xff)) + -1;
    puVar4 = *(uint **)(param_1 + 4);
  }
  while (iVar6 < (int)param_2) {
    uVar5 = uVar8 + 1;
    if (puVar4[0x102] == 0) {
      puVar4[1] = puVar4[1] + 1;
      if ((*puVar4 != 0) && (DAT_c08347c6 == '\0')) {
        DAT_c08347c6 = '\x01';
        warn_slowpath_null("lib/idr.c",0x13f);
      }
      uVar8 = uVar5 * 8;
      if (0x1e < (int)uVar8) {
        uVar8 = 0x1f;
      }
      iVar6 = (1 << (uVar8 & 0xff)) + -1;
      uVar8 = uVar5;
    }
    else {
      puVar2 = (uint *)idr_layer_alloc(param_4,param_5);
      if (puVar2 == (uint *)0x0) {
        disableIRQinterrupts();
        while( true ) {
          if (*(uint **)(param_1 + 4) == puVar4) {
            return 0xfffffff4;
          }
          puVar2 = (uint *)puVar4[2];
          puVar4[0x102] = 0;
          puVar4[2] = 0;
          bitmap_clear(puVar4 + 0x103,0,0x100);
          puVar4[2] = *(uint *)(param_1 + 0x14);
          *(uint **)(param_1 + 0x14) = puVar4;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          if (puVar2 == (uint *)0x0) break;
          puVar4 = puVar2;
        }
        return 0xfffffff4;
      }
      uVar7 = uVar5 * 8;
      puVar2[2] = (uint)puVar4;
      puVar2[0x102] = 1;
      puVar2[1] = uVar8;
      if (0x1e < (int)uVar7) {
        uVar7 = 0x1f;
      }
      iVar6 = 1 << (uVar7 & 0xff);
      *puVar2 = -iVar6 & param_2;
      iVar3 = _find_first_zero_bit_le(puVar4 + 0x103,0x100);
      iVar6 = iVar6 + -1;
      uVar8 = uVar5;
      puVar4 = puVar2;
      if (iVar3 == 0x100) {
        puVar2[0x103] = puVar2[0x103] | 1;
      }
    }
  }
  *(uint **)(param_1 + 4) = puVar4;
  *(uint *)(param_1 + 8) = uVar8;
  do {
    iVar3 = *(int *)(param_1 + 4);
    param_3[uVar8] = 0;
    uVar5 = param_2;
    iVar6 = uVar8 - 1;
    while( true ) {
      while( true ) {
        uVar7 = iVar6 * 8;
        uVar9 = (int)uVar5 >> (uVar7 & 0xff);
        uVar11 = uVar9 & 0xff;
        uVar8 = _find_next_zero_bit_le(iVar3 + 0x40c,0x100,uVar11);
        if (uVar8 == 0x100) break;
        if (uVar11 != uVar8) {
          uVar5 = (uVar9 & 0xffffff00 ^ uVar8) << (uVar7 & 0xff);
        }
        if ((int)uVar5 < 0) {
          return 0xffffffe4;
        }
        if (iVar6 == 0) {
          *param_3 = iVar3;
          return uVar5;
        }
        iVar10 = iVar3 + uVar8 * 4;
        if (*(int *)(iVar10 + 8) == 0) {
          puVar4 = (uint *)idr_layer_alloc(param_4,param_5);
          if (puVar4 == (uint *)0x0) {
            return 0xfffffff4;
          }
          puVar4[1] = iVar6 - 1;
          if (0x1e < (int)uVar7) {
            uVar7 = 0x1f;
          }
          *puVar4 = -(1 << (uVar7 & 0xff)) & uVar5;
          *(uint **)(iVar3 + (uVar8 + 2) * 4) = puVar4;
          *(int *)(iVar3 + 0x408) = *(int *)(iVar3 + 0x408) + 1;
        }
        param_3[iVar6] = iVar3;
        iVar3 = *(int *)(iVar10 + 8);
        iVar6 = iVar6 + -1;
      }
      iVar6 = iVar6 + 1;
      uVar8 = *(uint *)(param_1 + 8);
      param_2 = ((1 << (uVar7 + 8 & 0xff)) - 1U | uVar5) + 1;
      uVar9 = uVar8 * 8;
      if (0x1e < (int)uVar9) {
        uVar9 = 0x1f;
      }
      if ((1 << (uVar9 & 0xff)) + -1 < (int)param_2) goto LAB_c052f0de;
      iVar3 = param_3[iVar6];
      if (iVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc052f2ec);
        (*pcVar1)();
      }
      if ((int)uVar5 >> (uVar7 + 0x10 & 0xff) != (int)param_2 >> (uVar7 + 0x10 & 0xff)) break;
      uVar5 = param_2;
    }
  } while( true );
}
