// 功能：读取 device_system_crosststamp。
// 名称：get_device_system_crosststamp
// 地址：0xc0448da0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_device_system_crosststamp(code *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  uint uVar11;
  undefined4 uVar12;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_54;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 *puStack_30;

  cVar2 = '\0';
  uStack_54 = 0;
  do {
    do {
      iVar7 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    iVar5 = (*param_1)(param_4,&uStack_38,param_2);
    uVar9 = uStack_34;
    uVar6 = uStack_38;
    uVar25 = CONCAT44(uStack_34,uStack_38);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (_DAT_c0840908 != puStack_30) {
      return -0x13;
    }
    uStack_a0 = uStack_38;
    uStack_9c = uStack_34;
    uVar24 = (*(code *)*_DAT_c0840908)();
    iVar4 = _DAT_c0840964;
    uVar17 = _DAT_c0840960;
    iVar3 = _DAT_c084095c;
    uVar16 = _DAT_c0840958;
    uVar21 = _DAT_c0840954;
    uVar15 = _DAT_c0840950;
    iVar5 = _DAT_c084094c;
    uVar14 = _DAT_c0840948;
    uVar8 = _DAT_c0840944;
    uVar10 = _DAT_c0840940;
    uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
    bVar22 = uVar9 <= _DAT_c084091c;
    if (_DAT_c084091c == uVar9) {
      bVar22 = uVar6 <= _DAT_c0840918;
    }
    bVar23 = uVar11 <= uVar9;
    if (uVar9 == uVar11) {
      bVar23 = (uint)uVar24 <= uVar6;
    }
    if (bVar23 || bVar22) {
      bVar22 = uVar11 <= uVar9;
      if (uVar9 == uVar11) {
        bVar22 = (uint)uVar24 <= uVar6;
      }
      if (!bVar22) {
        uVar25 = uVar24;
      }
      uVar6 = (uint)((ulonglong)uVar25 >> 0x20);
      bVar23 = _DAT_c084091c <= uVar6;
      if (uVar6 == _DAT_c084091c) {
        bVar23 = _DAT_c0840918 <= (uint)uVar25;
      }
      bVar22 = false;
      if (bVar23) {
        bVar22 = true;
        uStack_a0 = _DAT_c0840918;
        uStack_9c = _DAT_c084091c;
        uStack_54 = _DAT_c08409a4;
        cVar2 = DAT_c08409a8;
      }
    }
    else {
      bVar22 = false;
    }
  } while (iVar7 != _DAT_c0840900);
  uVar18 = _DAT_c0840954 - 0x20;
  lVar1 = (ulonglong)(uStack_38 - _DAT_c0840918 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
  uVar6 = (uint)lVar1;
  uVar20 = 0x20 - _DAT_c0840954;
  uVar11 = _DAT_c0840920 *
           ((uStack_34 - _DAT_c084091c) - (uint)(uStack_38 < _DAT_c0840918) & _DAT_c0840914) +
           (int)((ulonglong)lVar1 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar6,_DAT_c0840928);
  uVar9 = _DAT_c0840930 + _DAT_c0840988;
  uVar13 = uVar6 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | uVar11 << (0x20 - _DAT_c0840924 & 0xff)
           | uVar11 >> (_DAT_c0840924 - 0x20 & 0xff);
  iVar7 = _DAT_c0840934 + _DAT_c084098c + (uint)CARRY4(_DAT_c0840930,_DAT_c0840988);
  uVar6 = _DAT_c0840924 & 0xff;
  *(uint *)(param_4 + 8) = uVar9 + uVar13;
  *(uint *)(param_4 + 0xc) = iVar7 + (uVar11 >> uVar6) + (uint)CARRY4(uVar9,uVar13);
  lVar1 = (ulonglong)(uStack_38 - uVar14 & uVar10) * (ulonglong)uVar15;
  uVar9 = (uint)lVar1;
  uVar6 = uVar15 * ((uStack_34 - iVar5) - (uint)(uStack_38 < uVar14) & uVar8) +
          (int)((ulonglong)lVar1 >> 0x20) + iVar3 + (uint)CARRY4(uVar9,uVar16);
  uVar9 = uVar9 + uVar16 >> (uVar21 & 0xff) | uVar6 << (uVar20 & 0xff) | uVar6 >> (uVar18 & 0xff);
  uVar10 = uVar9 + uVar17;
  *(uint *)(param_4 + 0x10) = uVar10;
  iVar7 = (uVar6 >> (uVar21 & 0xff)) + iVar4 + (uint)CARRY4(uVar9,uVar17);
  *(int *)(param_4 + 0x14) = iVar7;
  if (!bVar22) {
    return 0;
  }
  if (param_3 != (uint *)0x0) {
    uVar6 = *param_3;
    uVar9 = param_3[1];
    bVar22 = uStack_34 <= uVar9;
    if (uVar9 == uStack_34) {
      bVar22 = uStack_38 <= uVar6;
    }
    bVar23 = uStack_9c <= uStack_34;
    if (uStack_34 == uStack_9c) {
      bVar23 = uStack_a0 <= uStack_38;
    }
    if (bVar23 || bVar22) {
      bVar22 = uStack_9c <= uStack_34;
      if (uStack_34 == uStack_9c) {
        bVar22 = uStack_a0 <= uStack_38;
      }
      uVar14 = uStack_34;
      uVar8 = uStack_38;
      if (!bVar22) {
        uVar14 = uStack_9c;
        uVar8 = uStack_a0;
      }
      bVar22 = uVar9 <= uVar14;
      if (uVar14 == uVar9) {
        bVar22 = uVar6 <= uVar8;
      }
      if (bVar22) {
        return -0x16;
      }
    }
    if ((char)param_3[7] == cVar2) {
      uVar14 = uStack_a0 - uStack_38;
      uVar15 = (uStack_9c - uStack_34) - (uint)(uStack_a0 < uStack_38);
      uVar21 = uStack_a0 - uVar6;
      uVar8 = (uStack_9c - uVar9) - (uint)(uStack_a0 < uVar6);
      if (uVar14 == 0 && uVar15 == 0 || uVar21 == 0 && uVar8 == 0) {
        return 0;
      }
      uVar16 = uVar21 >> 1 | uVar8 * -0x80000000;
      uVar17 = uVar8 >> 1;
      bVar22 = uVar15 <= uVar17;
      if (uVar17 == uVar15) {
        bVar22 = uVar14 <= uVar16;
      }
      if (bVar22) {
        uVar9 = uVar15;
        uVar6 = uVar14;
      }
      else {
        uVar9 = (uStack_34 - uVar9) - (uint)(uStack_38 < uVar6);
        uVar6 = uStack_38 - uVar6;
      }
      uStack_48 = uVar10 - param_3[4];
      uStack_44 = (iVar7 - param_3[5]) - (uint)(uVar10 < param_3[4]);
      uVar11 = param_3[6];
      iVar7 = scale64_check_overflow(uVar6,uVar9,uVar21,uVar8,&uStack_48);
      uVar10 = _DAT_c0840950;
      if (iVar7 != 0) {
        return iVar7;
      }
      if (uVar11 == uStack_54) {
        uStack_40 = *(uint *)(param_4 + 8) - param_3[2];
        iStack_3c = (*(int *)(param_4 + 0xc) - param_3[3]) -
                    (uint)(*(uint *)(param_4 + 8) < param_3[2]);
        iVar7 = scale64_check_overflow(uVar6,uVar9,uVar21,uVar8,&uStack_40);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      else {
        uVar12 = (undefined4)((ulonglong)uStack_48 * (ulonglong)_DAT_c0840920);
        lVar1 = (ulonglong)uStack_44 * (ulonglong)_DAT_c0840920 +
                ((ulonglong)uStack_48 * (ulonglong)_DAT_c0840920 >> 0x20);
        uVar19 = (undefined4)lVar1;
        iVar7 = (int)((ulonglong)lVar1 >> 0x20);
        if (iVar7 == 0) {
          uVar25 = __aeabi_uidivmod(uVar19,_DAT_c0840950);
        }
        else {
          __do_div64(uVar19,iVar7);
          uVar25 = CONCAT44(extraout_r1,extraout_r2_00);
        }
        if ((int)((ulonglong)uVar25 >> 0x20) == 0) {
          uStack_40 = __udivsi3(uVar12,uVar10);
        }
        else {
          __do_div64(uVar12);
          uStack_40 = extraout_r2;
        }
        iStack_3c = (int)uVar25;
      }
      bVar22 = uVar15 <= uVar17;
      if (uVar17 == uVar15) {
        bVar22 = uVar14 <= uVar16;
      }
      if (!bVar22) {
        uVar9 = param_3[4];
        uVar6 = param_3[5];
        *(uint *)(param_4 + 0x10) = uVar9 + uStack_48;
        *(uint *)(param_4 + 0x14) = uStack_44 + uVar6 + CARRY4(uVar9,uStack_48);
        uVar9 = param_3[2];
        uVar6 = param_3[3];
        *(uint *)(param_4 + 8) = uVar9 + uStack_40;
        *(uint *)(param_4 + 0xc) = uVar6 + iStack_3c + (uint)CARRY4(uVar9,uStack_40);
        return 0;
      }
      uVar6 = *(uint *)(param_4 + 0x10);
      uVar9 = *(uint *)(param_4 + 8);
      *(uint *)(param_4 + 0x10) = uVar6 - uStack_48;
      *(uint *)(param_4 + 0x14) = (*(int *)(param_4 + 0x14) - uStack_44) - (uint)(uVar6 < uStack_48)
      ;
      *(uint *)(param_4 + 8) = uVar9 - uStack_40;
      *(uint *)(param_4 + 0xc) = (*(int *)(param_4 + 0xc) - iStack_3c) - (uint)(uVar9 < uStack_40);
      return 0;
    }
  }
  return -0x16;
}
