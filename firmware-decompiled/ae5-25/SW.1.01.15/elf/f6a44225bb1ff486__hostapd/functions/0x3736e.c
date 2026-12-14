// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00035fbc、FUN_00035fe4、FUN_00037356、x，使用字符串 "%s: ie len too short %lu"，并访问全局量 LAB_0003744a，根据条件分支处理。
// 名称：FUN_0003736e
// 地址：0x3736e
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003736e(char *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ushort *local_2c;

  param_3[2] = 0;
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[3] = 0x10;
  *param_3 = 2;
  param_3[1] = 0x10;
  param_3[9] = 0x20;
  param_3[5] = 1;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  if (param_2 == 0) {
LAB_0003744a:
    return 0xffffffff;
  }
  if (param_2 < 4) {
    FUN_000337a0(2,"%s: ie len too short %lu","wpa_parse_wpa_ie_rsn");
    goto LAB_0003744a;
  }
  if (((5 < param_2) && (3 < (byte)param_1[1])) && ((uint)(byte)param_1[1] == param_2 - 2)) {
    iVar1 = FUN_00035fbc(param_1 + 2);
    param_2 = extraout_r3;
    if (iVar1 == 0x506f9a12) {
      puVar8 = (ushort *)(param_1 + 6);
      iVar1 = extraout_r3 - 6;
      param_3[3] = 0x4000;
      param_3[4] = 1;
      param_3[5] = 0x8000;
      *param_3 = 8;
      goto LAB_000373ec;
    }
  }
  if (((*param_1 != '0') || ((uint)(byte)param_1[1] != param_2 - 2)) ||
     (*(short *)(param_1 + 2) != 1)) {
    FUN_000337a0(2,"%s: malformed ie or unknown version","wpa_parse_wpa_ie_rsn");
    return 0xfffffffe;
  }
  puVar8 = (ushort *)(param_1 + 4);
  iVar1 = param_2 - 4;
LAB_000373ec:
  if (iVar1 < 4) {
    if (0 < iVar1) {
      FUN_000337a0(2,"%s: ie length mismatch, %u too much","wpa_parse_wpa_ie_rsn",iVar1);
      return 0xfffffffd;
    }
  }
  else {
    uVar2 = FUN_00035fe4(puVar8);
    param_3[4] = 1;
    param_3[3] = uVar2;
    uVar10 = FUN_00037356();
    if ((int)uVar10 == 0) {
      uVar3 = FUN_00035fbc(puVar8);
      FUN_000337a0(2,"%s: invalid group cipher 0x%x (%08x)","wpa_parse_wpa_ie_rsn",uVar2,uVar3);
      return 0xffffffff;
    }
    puVar8 = puVar8 + 2;
    iVar1 = (int)((ulonglong)uVar10 >> 0x20) + -4;
  }
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      FUN_000337a0(2,"%s: ie too short (for key mgmt)","wpa_parse_wpa_ie_rsn");
      return 0xfffffffb;
    }
  }
  else {
    iVar7 = 0;
    param_3[1] = 0;
    iVar1 = iVar1 + -2;
    puVar5 = puVar8 + 1;
    uVar9 = (uint)*puVar8;
    if ((uVar9 == 0) || (iVar1 >> 2 < (int)uVar9)) {
      FUN_000337a0(2,"%s: ie count botch (pairwise), count %u left %u","wpa_parse_wpa_ie_rsn",uVar9,
                   iVar1);
      return 0xfffffffc;
    }
    param_3[2] = 1;
    puVar8 = puVar5;
    do {
      iVar7 = iVar7 + 1;
      uVar10 = FUN_00035fe4(puVar8);
      puVar8 = puVar8 + 2;
      uVar4 = (uint)uVar10 | param_3[1];
      param_3[1] = uVar4;
    } while (iVar7 < (int)uVar9);
    puVar8 = puVar5 + uVar9 * 2;
    iVar1 = iVar1 + uVar9 * -4;
    if ((uVar4 & 0x20) != 0) {
      FUN_000337a0(2,"%s: AES-128-CMAC used as pairwise cipher","wpa_parse_wpa_ie_rsn");
      return 0xffffffff;
    }
    if (iVar1 < 2) {
      if (iVar1 == 1) {
        FUN_000337a0(2,"%s: ie too short (for capabilities)","wpa_parse_wpa_ie_rsn");
        return 0xfffffff9;
      }
    }
    else {
      param_3[5] = 0;
      iVar1 = (int)((ulonglong)uVar10 >> 0x20) + uVar9 * -4 + -4;
      puVar6 = puVar5 + (uVar9 - 1) * 2 + 3;
      uVar9 = (uint)CONCAT11(*(char *)((int)puVar8 + 1),(char)puVar5[uVar9 * 2]);
      if ((uVar9 == 0) || (iVar1 >> 2 < (int)uVar9)) {
        FUN_000337a0(2,"%s: ie count botch (key mgmt), count %u left %u","wpa_parse_wpa_ie_rsn",
                     uVar9,iVar1);
        return 0xfffffffa;
      }
      local_2c = puVar6;
      do {
        uVar10 = FUN_00035fbc(local_2c);
        iVar7 = (int)uVar10;
        if (iVar7 == 0xfac01) {
          uVar4 = 1;
        }
        else if (iVar7 == 0xfac02) {
          uVar4 = 2;
        }
        else if (iVar7 == 0xfac05) {
          uVar4 = 0x80;
        }
        else if (iVar7 == 0xfac06) {
          uVar4 = 0x100;
        }
        else if (iVar7 == 0xfac08) {
          uVar4 = 0x400;
        }
        else if (iVar7 == 0xfac09) {
          uVar4 = 0x800;
        }
        else if (iVar7 == 0xfac0b) {
          uVar4 = 0x10000;
        }
        else if (iVar7 == 0xfac0c) {
          uVar4 = 0x20000;
        }
        else if (iVar7 == 0xfac0e) {
          uVar4 = 0x40000;
        }
        else if (iVar7 == 0xfac0f) {
          uVar4 = 0x80000;
        }
        else if (iVar7 == 0xfac10) {
          uVar4 = 0x100000;
        }
        else if (iVar7 == 0xfac11) {
          uVar4 = 0x200000;
        }
        else if (iVar7 == 0x506f9a02) {
          uVar4 = 0x800000;
        }
        else if (iVar7 == 0x506f9a01) {
          uVar4 = 0x8000;
        }
        else if (iVar7 == 0xfac15) {
          uVar4 = 0x2000000;
        }
        else {
          uVar4 = 0;
        }
        param_3[5] = uVar4 | param_3[5];
        local_2c = local_2c + 2;
      } while (extraout_r2 + 1 < (int)uVar9);
      puVar8 = puVar6 + uVar9 * 2;
      iVar1 = iVar1 + uVar9 * -4;
      iVar7 = (int)((ulonglong)uVar10 >> 0x20) + -2 + uVar9 * -4;
      if (1 < iVar1) {
        iVar1 = iVar7 + -6;
        param_3[6] = (uint)CONCAT11(*(char *)((int)puVar8 + 1),(char)puVar6[uVar9 * 2]);
        if (iVar1 < 2) {
          puVar8 = puVar6 + (uVar9 - 1) * 2 + 3;
        }
        else {
          uVar9 = iVar7 - 8;
          puVar5 = puVar8 + 2;
          uVar4 = (uint)puVar8[1];
          if (uVar9 >> 4 < uVar4) {
            FUN_000337a0(2,"%s: PMKID underflow (num_pmkid=%u left=%d)","wpa_parse_wpa_ie_rsn",uVar4
                         ,uVar9);
            param_3[7] = 0;
            return 0xfffffff7;
          }
          iVar1 = uVar9 + uVar4 * -0x10;
          puVar8 = puVar5 + uVar4 * 8;
          param_3[7] = uVar4;
          param_3[8] = puVar5;
          if (3 < iVar1) {
            uVar10 = FUN_00035fe4(puVar8);
            uVar2 = (undefined4)uVar10;
            param_3[9] = uVar2;
            iVar7 = FUN_00036464(uVar2,(int)((ulonglong)uVar10 >> 0x20),uVar2);
            if (iVar7 == 0) {
              uVar2 = FUN_00035fbc(puVar8);
              FUN_000337a0(2,"%s: Unsupported management group cipher 0x%x (%08x)",
                           "wpa_parse_wpa_ie_rsn",extraout_r2_00,uVar2);
              return 0xfffffff6;
            }
            puVar8 = puVar8 + 2;
            iVar1 = iVar1 + -4;
          }
        }
      }
    }
  }
  if (0 < iVar1) {
    FUN_000337d8(2,"wpa_parse_wpa_ie_rsn: ignore trailing bytes",puVar8,iVar1);
  }
  return 0;
}
