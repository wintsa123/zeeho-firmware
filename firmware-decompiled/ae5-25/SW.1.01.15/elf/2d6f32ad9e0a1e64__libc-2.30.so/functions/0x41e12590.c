// 功能：实现 inet_network：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 LAB_41e125b2、LAB_41e12622，根据条件分支处理，包含循环遍历。
// 名称：inet_network
// 地址：0x41e12590
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in_addr_t inet_network(char *__cp)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int iVar6;
  uint *puVar8;
  uint *puVar7;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint auStack_30 [4];

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar2 = 0x14;
  iVar6 = *(int *)((undefined *)0x14 + iVar3);
  iVar3 = *(int *)((undefined *)0xc + iVar3);
  puVar7 = auStack_30;
LAB_41e125b2:
  uVar4 = (uint)(byte)*__cp;
  bVar9 = uVar4 == 0x30;
  if (bVar9) {
    uVar4 = (uint)(byte)__cp[1];
    bVar2 = 1;
    unaff_r5 = 8;
    __cp = __cp + 1;
  }
  if (!bVar9) {
    bVar2 = 0;
    unaff_r5 = 10;
  }
  if ((uVar4 & 0xdf) == 0x58) {
    uVar4 = (uint)(byte)__cp[1];
    __cp = __cp + 1;
    bVar2 = 0;
    unaff_r5 = 0x10;
  }
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      if (uVar4 - 0x30 < 10) {
        uVar5 = (uVar5 * unaff_r5 + uVar4) - 0x30;
        if ((unaff_r5 == 8) && (uVar4 - 0x38 < 2)) goto LAB_41e12622;
      }
      else {
        if ((unaff_r5 != 0x10) || (-1 < (int)((uint)*(ushort *)(iVar6 + (short)uVar4 * 2) << 0x13)))
        goto LAB_41e12638;
        uVar5 = uVar5 * 0x10 + -0x57 + *(int *)(iVar3 + (short)uVar4 * 4);
      }
      __cp = __cp + 1;
      uVar4 = (uint)(byte)*__cp;
      bVar2 = 1;
      if (uVar4 == 0) {
        bVar2 = 0;
        if (0xff < uVar5) {
          bVar2 = 1;
        }
        goto LAB_41e12616;
      }
    } while( true );
  }
  bVar2 = bVar2 ^ 1;
  uVar5 = 0;
LAB_41e12616:
  if (auStack_30 + 4 <= puVar7) {
    bVar2 = bVar2 | 1;
  }
  if (bVar2 != 0) goto LAB_41e12622;
  goto LAB_41e12676;
LAB_41e12638:
  bVar2 = bVar2 ^ 1;
  if (0xff < uVar5) {
    bVar2 = bVar2 | 1;
  }
  if (auStack_30 + 4 <= puVar7) {
    bVar2 = bVar2 | 1;
  }
  if (bVar2 != 0) goto LAB_41e12622;
  if (uVar4 != 0x2e) {
LAB_41e12676:
    uVar4 = (uint)(byte)*__cp;
    uVar1 = *(ushort *)(iVar6 + uVar4 * 2);
    while ((int)((uint)uVar1 << 0x12) < 0) {
      __cp = __cp + 1;
      uVar4 = (uint)(byte)*__cp;
      uVar1 = *(ushort *)(iVar6 + uVar4 * 2);
    }
    if (uVar4 == 0) {
      *puVar7 = uVar5;
      iVar3 = (int)puVar7 + (4 - (int)auStack_30);
      uVar4 = 0;
      if (iVar3 >> 2 != 0) {
        uVar4 = 0;
        puVar7 = auStack_30;
        do {
          puVar8 = puVar7 + 1;
          uVar4 = *puVar7 & 0xff | uVar4 << 8;
          puVar7 = puVar8;
        } while ((uint *)((int)auStack_30 + iVar3) != puVar8);
      }
    }
    else {
LAB_41e12622:
      uVar4 = 0xffffffff;
    }
    return uVar4;
  }
  __cp = __cp + 1;
  *puVar7 = uVar5;
  bVar2 = 0;
  puVar7 = puVar7 + 1;
  goto LAB_41e125b2;
}
