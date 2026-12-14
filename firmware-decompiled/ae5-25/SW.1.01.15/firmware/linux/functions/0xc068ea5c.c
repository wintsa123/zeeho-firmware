// 功能：为 SA 分配 SPI：校验状态与指定范围，通过 __xfrm_state_lookup 避免冲突并写入 x->spi。
// 名称：xfrm_alloc_spi
// 地址：0xc068ea5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_alloc_spi(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  int extraout_r3;
  int *piVar5;
  int extraout_r3_00;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_28;
  uint uStack_24;

  uVar7 = *(uint *)(param_1 + 0x6c);
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  if (*(char *)(param_1 + 0x84) == '\x05') goto LAB_c068eaaa;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar6 = 0;
    goto LAB_c068eb7c;
  }
  uVar7 = uVar7 & *(uint *)(param_1 + 0x70);
  if (param_3 == param_2) {
    uStack_28 = (uint)*(byte *)(param_1 + 0x30);
    uStack_24 = (uint)*(ushort *)(param_1 + 0x9a);
    iVar8 = __xfrm_state_lookup(&DAT_c082e2c8,uVar7,param_1 + 0x1c,
                                param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 |
                                (param_2 >> 0x10 & 0xff) << 8 | param_2 >> 0x18);
    iVar3 = extraout_r3_00;
    if (iVar8 == 0) {
LAB_c068ebae:
      *(int *)(param_1 + 0x2c) = iVar3;
      goto LAB_c068eb08;
    }
    piVar5 = (int *)(iVar8 + 0x18);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __xfrm_state_destroy();
    }
  }
  else {
    iVar8 = (param_3 + 1) - param_2;
    if (iVar8 != 0) {
      iVar9 = 0;
      do {
        while( true ) {
          uVar6 = prandom_u32();
          __aeabi_uidivmod(uVar6,iVar8);
          uStack_28 = (uint)*(byte *)(param_1 + 0x30);
          uVar4 = extraout_r1 + param_2;
          uStack_24 = (uint)*(ushort *)(param_1 + 0x9a);
          iVar2 = __xfrm_state_lookup(&DAT_c082e2c8,uVar7,param_1 + 0x1c,
                                      uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 |
                                      (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18);
          iVar3 = extraout_r3;
          if (iVar2 == 0) goto LAB_c068ebae;
          piVar5 = (int *)(iVar2 + 0x18);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar3 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar3 + -1;
          if (iVar3 + -1 == 0) break;
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar8) goto LAB_c068eb06;
        }
        iVar9 = iVar9 + 1;
        __xfrm_state_destroy();
      } while (iVar9 != iVar8);
LAB_c068eb06:
      iVar3 = *(int *)(param_1 + 0x2c);
LAB_c068eb08:
      if (iVar3 != 0) {
        *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
        iVar3 = param_1 + 0x10;
        *(int *)(param_1 + 0x10) = iRam00000000;
        *(undefined4 *)(param_1 + 0x14) = 0;
        if (iRam00000000 != 0) {
          piVar5 = (int *)(iRam00000000 + 4);
          iRam00000000 = iVar3;
          *piVar5 = iVar3;
          iVar3 = iRam00000000;
        }
        iRam00000000 = iVar3;
        __local_bh_enable_ip(0xc068eb70,0x200);
        uVar6 = 0;
        goto LAB_c068eb7c;
      }
    }
  }
LAB_c068eaaa:
  uVar6 = 0xfffffffe;
LAB_c068eb7c:
  __local_bh_enable_ip(0xc068eb7c,0x200);
  return uVar6;
}
