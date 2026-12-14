// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00044f30、botch、FUN_00020888，使用字符串 "%s: ie len too short %lu"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000454a8
// 地址：0x454a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000454a8(char *param_1,uint param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar6;
  int extraout_r3_01;
  int extraout_r3_02;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined8 uVar10;

  param_3[2] = 0;
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[3] = 8;
  *param_3 = 1;
  param_3[1] = 8;
  param_3[5] = 1;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  if (param_2 < 8) {
    FUN_000204c8(2,"%s: ie len too short %lu","wpa_parse_wpa_ie_wpa");
    uVar2 = 0xffffffff;
  }
  else if ((((*param_1 == -0x23) && ((uint)(byte)param_1[1] == param_2 - 2)) &&
           (iVar3 = FUN_00044f30(param_1 + 2), iVar3 == 0x50f201)) && (*(short *)(param_1 + 6) == 1)
          ) {
    iVar3 = extraout_r3 + -8;
    puVar4 = (ushort *)(param_1 + 8);
    if (iVar3 < 4) {
      if (0 < iVar3) {
        FUN_000204c8(2,"%s: ie length mismatch, %u too much","wpa_parse_wpa_ie_wpa",iVar3);
        return 0xfffffffd;
      }
    }
    else {
      uVar10 = FUN_00044f30(puVar4);
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar3 = (int)uVar10;
      if (iVar3 == 0x50f200) {
        uVar2 = 1;
      }
      else if (iVar3 != 0x50f202) {
        if (iVar3 == 0x50f204) {
          uVar2 = 0x10;
        }
        else {
          uVar2 = 0;
        }
      }
      puVar4 = (ushort *)(param_1 + 0xc);
      iVar3 = extraout_r3_00 + -0xc;
      param_3[3] = uVar2;
    }
    if (iVar3 < 2) {
      if (iVar3 == 1) {
        FUN_000204c8(2,"%s: ie too short (for key mgmt)","wpa_parse_wpa_ie_wpa");
        return 0xfffffffb;
      }
    }
    else {
      param_3[1] = 0;
      iVar7 = iVar3 + -2;
      puVar9 = puVar4 + 1;
      uVar6 = (uint)*puVar4;
      if ((uVar6 == 0) || (iVar7 >> 2 < (int)uVar6)) {
        FUN_000204c8(2,"%s: ie count botch (pairwise), count %u left %u","wpa_parse_wpa_ie_wpa",
                     uVar6,iVar7);
        return 0xfffffffc;
      }
      iVar5 = 0;
      puVar4 = puVar9;
      do {
        uVar10 = FUN_00044f30(puVar4,puVar4,iVar5);
        iVar5 = (int)uVar10;
        if (iVar5 == 0x50f200) {
          uVar6 = 1;
        }
        else if (iVar5 == 0x50f202) {
          uVar6 = 8;
        }
        else if (iVar5 == 0x50f204) {
          uVar6 = 0x10;
        }
        else {
          uVar6 = 0;
        }
        iVar5 = extraout_r2 + 1;
        puVar4 = (ushort *)((int)((ulonglong)uVar10 >> 0x20) + 4);
        param_3[1] = uVar6 | param_3[1];
      } while (iVar5 < extraout_r3_01);
      iVar5 = iVar3 + 2;
      puVar4 = puVar9 + extraout_r3_01 * 2;
      iVar3 = iVar7 + extraout_r3_01 * -4;
      iVar5 = extraout_r3_01 * -4 + iVar5;
      if (iVar3 < 2) {
        if (iVar3 == 1) {
          FUN_000204c8(2,"%s: ie too short (for capabilities)","wpa_parse_wpa_ie_wpa");
          return 0xfffffff9;
        }
      }
      else {
        param_3[5] = 0;
        puVar8 = puVar9 + (extraout_r3_01 + -1) * 2 + 3;
        iVar3 = iVar5 + -6;
        uVar6 = (uint)CONCAT11(*(char *)((int)puVar4 + 1),(char)puVar9[extraout_r3_01 * 2]);
        if ((uVar6 == 0) || (iVar3 >> 2 < (int)uVar6)) {
          FUN_000204c8(2,"%s: ie count botch (key mgmt), count %u left %u","wpa_parse_wpa_ie_wpa",
                       uVar6,iVar3);
          return 0xfffffffa;
        }
        iVar7 = 0;
        puVar4 = puVar8;
        do {
          uVar10 = FUN_00044f30(puVar4,iVar5,iVar7);
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          iVar7 = (int)uVar10;
          if (iVar7 == 0x50f201) {
            uVar6 = 1;
          }
          else if (iVar7 == 0x50f202) {
            uVar6 = 2;
          }
          else if (iVar7 == 0x50f200) {
            uVar6 = 0x10;
          }
          else {
            uVar6 = 0;
          }
          iVar7 = extraout_r2_00 + 1;
          puVar4 = puVar4 + 2;
          param_3[5] = uVar6 | param_3[5];
        } while (iVar7 < extraout_r3_02);
        puVar4 = puVar8 + extraout_r3_02 * 2;
        iVar3 = iVar3 + extraout_r3_02 * -4;
        if (1 < iVar3) {
          pcVar1 = (char *)((int)puVar4 + 1);
          iVar3 = iVar5 + extraout_r3_02 * -4 + -8;
          puVar4 = puVar8 + (extraout_r3_02 + -1) * 2 + 3;
          param_3[6] = (uint)CONCAT11(*pcVar1,(char)puVar8[extraout_r3_02 * 2]);
        }
      }
    }
    if (0 < iVar3) {
      FUN_00020888(2,"wpa_parse_wpa_ie_wpa: ignore trailing bytes",puVar4,iVar3);
    }
    uVar2 = 0;
  }
  else {
    FUN_000204c8(2,"%s: malformed ie or unknown version","wpa_parse_wpa_ie_wpa");
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
