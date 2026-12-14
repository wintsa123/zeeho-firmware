// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000257a0、FUN_000c9d28、FUN_000c9cf4、FUN_000cbd4c、FUN_00020a34，使用字符串 "BSS/SSID entry for association not valid anym…"，并访问全局量 LAB_000cae44_1，根据条件分支处理。
// 名称：FUN_000ce28c
// 地址：0xce28c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ce28c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  char *__dest;
  int iVar8;
  size_t sVar9;
  undefined4 uVar10;
  void *__s2;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  byte bVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  int local_174;
  uint local_164;
  int local_160;
  undefined2 local_15c;
  uint local_158;
  uint uStack_154;
  uint local_140;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined1 auStack_120 [4];
  uint local_11c;
  uint local_f8;
  uint local_f4;
  int local_f0;
  undefined4 local_ec;
  int local_e8;
  char *local_e4;
  uint local_e0;
  int local_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  undefined4 local_c4;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_68;
  undefined4 local_64;
  uint local_5c;
  undefined4 local_2c;

  pbVar22 = *(byte **)(param_1 + 0x18);
  piVar19 = *(int **)(param_1 + 0x10);
  iVar21 = *(int *)(pbVar22 + 4);
  iVar20 = *(int *)(pbVar22 + 8);
  *(undefined1 *)(piVar19 + 0x3b) = 0;
  if (param_2 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
      piVar19[0x367] = 0;
      FUN_000257a0(&LAB_000cae44_1,piVar19);
    }
    FUN_000c9d28(pbVar22);
    return;
  }
  bVar15 = *pbVar22;
  piVar19[0x367] = param_1;
  if ((((int)((uint)bVar15 << 0x1e) < 0) ||
      (iVar7 = FUN_000c9cf4(piVar19,iVar21,iVar20), iVar7 == 0)) ||
     (iVar7 = FUN_000cbd4c(piVar19,iVar20), iVar7 != 0)) {
    FUN_00020a34(piVar19,2,
                 "BSS/SSID entry for association not valid anymore - drop connection attempt");
    goto LAB_000ce2ec;
  }
  local_160 = piVar19[0x37];
  local_15c = (undefined2)piVar19[0x38];
  memset(&local_130,0,0x108);
  piVar19[0x3a] = 0;
  *(byte *)((int)piVar19 + 0x366) = *(byte *)((int)piVar19 + 0x366) & 0xfd;
  FUN_000432d8(piVar19[0x6c],0);
  FUN_000433a0(piVar19[0x6c],0);
  piVar19[0x7c] = 0;
  *(undefined1 *)(piVar19 + 0x42b) = 0;
  __dest = malloc(500);
  if (__dest == (char *)0x0) {
    FUN_000204c8(5,"Failed to allocate connect IE buffer for %lu bytes",500);
    goto LAB_000ce2ec;
  }
  if (iVar21 != 0) {
    iVar7 = FUN_0001eba0(iVar21,0x50f201);
    if (((iVar7 == 0) && (iVar7 = FUN_0001eb52(iVar21,0x30), iVar7 == 0)) ||
       (iVar7 = FUN_000c91f8(*(undefined4 *)(iVar20 + 0x90)), iVar7 == 0)) {
      iVar7 = FUN_0001eba0(iVar21,0x506f9a12);
      if ((iVar7 == 0) || (-1 < *(int *)(iVar20 + 0x90) << 0x10)) goto LAB_000ce386;
      local_164 = 500;
      iVar7 = FUN_000cc0ac(piVar19,iVar21,iVar20,__dest,&local_164);
      if (iVar7 != 0) goto LAB_000ce410;
      goto LAB_000ce46c;
    }
    iVar7 = *(int *)(iVar20 + 0x21c);
    if (iVar7 < 0) {
      iVar7 = *(int *)(piVar19[0x33] + 0x27c);
    }
    uVar12 = 0;
    if (iVar7 != 0) {
      uVar12 = (*(uint *)(iVar20 + 0x98) & 3) >> 1;
    }
    iVar7 = FUN_00044740(piVar19[0x6c],0,iVar21 + 0x20,iVar20,uVar12,0,0);
    if (iVar7 == 0) {
      FUN_00083cb8(piVar19[0x6e]);
    }
    uVar12 = (uint)(iVar7 == 0);
    local_164 = 500;
    iVar7 = FUN_000cc0ac(piVar19,iVar21,iVar20,__dest,&local_164);
    if (iVar7 == 0) goto LAB_000ce470;
LAB_000ce410:
    pcVar16 = "WPA: Failed to set WPA key management and encryption suites";
LAB_000ce412:
    FUN_00020a34(piVar19,4,pcVar16);
LAB_000ce41a:
    free(__dest);
LAB_000ce2ec:
    FUN_000cac80(piVar19);
    return;
  }
LAB_000ce386:
  uVar12 = *(uint *)(iVar20 + 0x90);
  if ((((int)(uVar12 << 0x1c) < 0) && (iVar21 != 0)) && ((uVar12 & 0x13fc0a1) != 0)) {
    FUN_000c998c(piVar19,iVar20);
    local_164 = 0;
  }
  else {
    uVar29 = FUN_000c91f8(uVar12);
    if ((uVar29 & 0x1000000000) != 0 || (int)uVar29 != 0) {
      local_164 = 500;
      iVar7 = FUN_000cc0ac(piVar19,0,iVar20,__dest,&local_164);
      if (iVar7 != 0) {
        pcVar16 = "WPA: Failed to set WPA key management and encryption suites (no scan results)";
        goto LAB_000ce412;
      }
      goto LAB_000ce46c;
    }
    if ((uVar29 & 0x20000000000) == 0) {
      FUN_000c998c(piVar19,iVar20);
      piVar19[0x48] = 0;
      uVar12 = 0;
      local_164 = 0;
      goto LAB_000ce470;
    }
    FUN_0007233c(iVar20);
    iVar7 = FUN_00073f48();
    if ((iVar7 == 0) || (local_164 = *(size_t *)(iVar7 + 4), 500 < local_164)) {
      local_164 = 0;
    }
    else {
      memcpy(__dest,*(void **)(iVar7 + 8),local_164);
    }
    FUN_00020f40(iVar7);
    FUN_000c998c(piVar19,iVar20);
    if (iVar21 == 0) {
      local_88 = 2;
    }
    else if ((*(ushort *)(iVar21 + 0x56) & 0x10) == 0) {
      local_88 = 1;
    }
    else {
      local_88 = 2;
    }
  }
  piVar19[0x48] = 0;
LAB_000ce46c:
  uVar12 = 0;
LAB_000ce470:
  if ((*(int *)(iVar20 + 0x90) << 0x1c < 0) && (*(int *)(iVar20 + 0x224) != 0)) {
    if (*(int *)(iVar20 + 0x228) == 0) {
      uVar23 = 4;
    }
    else {
      uVar23 = 5;
    }
  }
  else {
    uVar23 = 1;
  }
  if ((piVar19[0x47] & 0xc00U) != 0) {
    uVar23 = 0x10;
  }
  FUN_00020a34(piVar19,2,"Automatic auth_alg selection: 0x%x",uVar23);
  uVar24 = *(uint *)(iVar20 + 0x9c);
  if (uVar24 != 0) {
    FUN_00020a34(piVar19,2,"Overriding auth_alg selection: 0x%x",uVar24);
    uVar23 = uVar24;
  }
  if ((uVar12 != 0) && (uVar23 == 0x10)) {
    FUN_00020a34(piVar19,2,"SAE: Use WPA_AUTH_ALG_OPEN for PMKSA caching attempt");
    uVar23 = uVar12;
  }
  if ((*(int *)(*piVar19 + 0x60) != 0) &&
     (iVar7 = FUN_0004e5a0(piVar19,iVar21,__dest + local_164,500 - local_164,
                           *(undefined4 *)(iVar20 + 0x2b8)), -1 < iVar7)) {
    local_164 = iVar7 + local_164;
  }
  piVar19[0x2f6] = 0;
  if ((iVar21 != 0) && (iVar7 = FUN_0001ec26(iVar21,0x506f9a09), iVar7 != 0)) {
    iVar8 = FUN_0005a544();
    piVar19[0x2f6] = iVar8;
    FUN_00020f40(iVar7);
    pcVar16 = "disallows";
    if (piVar19[0x2f6] == 0) {
      pcVar16 = "allows";
    }
    FUN_00020a34(piVar19,2,"P2P: WLAN AP %s cross connection",pcVar16);
  }
  piVar19[0x328] = 0;
  piVar19[0x329] = 0;
  piVar19[0x329] = 0;
  piVar19[0x32a] = 0;
  if (iVar21 != 0) {
    iVar7 = FUN_00021768(piVar19,iVar20,iVar21,__dest + local_164,500 - local_164);
    local_164 = local_164 + iVar7;
  }
  uVar13 = 0;
  if (*(int *)(iVar20 + 0x2b8) != 0) {
    uVar13 = 4;
  }
  FUN_000c8e04(piVar19,uVar13);
  if ((((iVar21 == 0) || (iVar7 = FUN_0001eb52(iVar21,0x7f), iVar7 != 0)) &&
      (sVar9 = FUN_000c9be6(piVar19,&local_158,0x12), 0 < (int)sVar9)) &&
     (uVar12 = local_164 + sVar9, uVar12 < 0x1f5)) {
    if ((local_164 == 0) || (*__dest != '0')) {
      pcVar16 = __dest;
    }
    else {
      pcVar16 = __dest + (byte)__dest[1] + 2;
    }
    memmove(pcVar16 + sVar9,pcVar16,local_164 - ((int)pcVar16 - (int)__dest));
    local_164 = uVar12;
    memcpy(pcVar16,&local_158,sVar9);
  }
  iVar7 = FUN_00062430(piVar19,iVar20,iVar21);
  if ((iVar7 != 0) && (iVar7 = FUN_00020e90(0x23), iVar7 != 0)) {
    uVar13 = FUN_00062544(piVar19,iVar20);
    uVar10 = FUN_0006240c(iVar21);
    FUN_00062340(iVar7,uVar13,uVar10);
    FUN_000623bc(iVar7,iVar20);
    uVar12 = local_164;
    if (*(uint *)(iVar7 + 4) <= 500 - local_164) {
      memcpy(__dest + local_164,*(void **)(iVar7 + 8),*(uint *)(iVar7 + 4));
      local_164 = *(int *)(iVar7 + 4) + uVar12;
    }
    FUN_00020f40(iVar7);
    FUN_00062480(piVar19);
  }
  uVar12 = local_164;
  iVar7 = piVar19[0x376];
  if ((iVar7 != 0) && (*(uint *)(iVar7 + 4) <= 500 - local_164)) {
    memcpy(__dest + local_164,*(void **)(iVar7 + 8),*(uint *)(iVar7 + 4));
    local_164 = *(int *)(iVar7 + 4) + uVar12;
  }
  iVar7 = FUN_0004388c(piVar19[0x6c]);
  if ((((iVar7 == 0x800000) && (*(int *)(iVar20 + 0x370) != 0)) && (*(int *)(iVar20 + 0x38c) != 2))
     && (((*(int *)(iVar20 + 0x390) == 0 && (iVar7 = FUN_00044718(piVar19[0x6c]), iVar7 != 0)) &&
         ((int)((uint)*(byte *)(iVar7 + 0x68) << 0x1e) < 0)))) {
    FUN_00034ac0(piVar19[0x40b]);
    iVar7 = FUN_00034ae4(*(undefined4 *)(iVar20 + 0x370),*(undefined4 *)(iVar20 + 0x374));
    uVar12 = local_164;
    piVar19[0x40b] = iVar7;
    if (iVar7 == 0) {
      FUN_000204c8(2,"DPP: Could not initialize PFS");
    }
    else {
      sVar9 = *(size_t *)(*(int *)(iVar7 + 8) + 4);
      if (sVar9 <= 500 - local_164) {
        memcpy(__dest + local_164,*(void **)(*(int *)(iVar7 + 8) + 8),sVar9);
        local_164 = *(int *)(*(int *)(iVar7 + 8) + 4) + uVar12;
      }
    }
  }
  if (((iVar21 != 0) && (uVar12 = FUN_0004388c(piVar19[0x6c]), (uVar12 & 0x1300860) != 0)) &&
     ((iVar7 = FUN_0001eb52(iVar21,0x36), iVar7 != 0 && (1 < *(byte *)(iVar7 + 1))))) {
    __s2 = (void *)FUN_000287cc(piVar19[0x6c]);
    iVar8 = memcmp((void *)(iVar7 + 2),__s2,2);
    if (iVar8 == 0) {
      iVar7 = FUN_00028380(piVar19[0x6c],__dest + local_164,500 - local_164,iVar7);
      local_164 = local_164 + iVar7;
      if (((iVar7 != 0) && (piVar19[0x267] != 0)) &&
         (iVar7 = FUN_000437ac(piVar19[0x6c]), iVar7 != 0)) {
        uVar23 = uVar23 | 8;
        FUN_00020a34(piVar19,2,"SME: Trying to use FT over-the-air");
      }
    }
  }
  uVar12 = local_164;
  sVar9 = piVar19[0x7c];
  if ((sVar9 != 0) && (sVar9 <= 500 - local_164)) {
    memcpy(__dest + local_164,piVar19 + 0x77,sVar9);
    local_164 = sVar9 + uVar12;
  }
  iVar7 = FUN_0001f690(iVar21,0x55);
  if ((iVar7 != 0) && ((char)piVar19[0x42a] != '\0')) {
    iVar7 = FUN_00020e90(piVar19[0x429] + 0xd);
    if (iVar7 == 0) {
      FUN_000204c8(3,"MSCS: Failed to allocate MSCS IE");
    }
    else {
      FUN_000233b0(piVar19 + 0x419,iVar7);
      if (*(int *)(iVar7 + 4) + local_164 < 0x1f5) {
        FUN_000c8fb0(1,"MSCS IE",iVar7);
        uVar12 = local_164;
        sVar9 = *(size_t *)(iVar7 + 4);
        memcpy(__dest + local_164,*(void **)(iVar7 + 8),sVar9);
        local_164 = sVar9 + uVar12;
      }
      FUN_00020f40(iVar7);
    }
  }
  uVar12 = local_164;
  if (((int)((uint)*(byte *)((int)piVar19 + 0x10c7) << 0x1f) < 0) &&
     (iVar7 = FUN_00020e90(8), iVar7 != 0)) {
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,1);
    *puVar11 = 0xdd;
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,1);
    *puVar11 = 6;
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,3);
    *puVar11 = 0x50;
    puVar11[1] = 0x6f;
    puVar11[2] = 0x9a;
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,1);
    *puVar11 = 0x23;
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,1);
    *puVar11 = 1;
    puVar11 = (undefined1 *)FUN_00020f7a(iVar7,1);
    *puVar11 = 1;
    sVar9 = *(size_t *)(iVar7 + 4);
    uVar24 = uVar12 + sVar9;
    if (uVar24 < 0x1f5) {
      FUN_000c8fb0(1,"WFA Capabilities element",iVar7);
      memcpy(__dest + uVar12,*(void **)(iVar7 + 8),sVar9);
      uVar12 = uVar24;
    }
    FUN_00020f40(iVar7);
  }
  local_164 = uVar12;
  if (*(int *)(iVar20 + 0x3a4) != 0) {
    iVar7 = FUN_000c468c(__dest + uVar12,500 - uVar12,0x80);
    if (iVar7 == 0) {
      FUN_000204c8(5,"Multi-AP: Failed to build Multi-AP IE");
      goto LAB_000ce41a;
    }
    local_164 = iVar7 + local_164;
  }
  local_e0 = local_164;
  local_e4 = __dest;
  local_c8 = uVar23;
  if ((iVar21 == 0) ||
     ((iVar7 = FUN_000cb9be(piVar19), iVar7 != 0 && (iVar7 = FUN_00072e00(piVar19), iVar7 == 0)))) {
    if (((*(int *)(iVar20 + 0x10) == 0) || (*(int *)(iVar20 + 0x14) == 0)) &&
       ((*(int *)(piVar19[0x33] + 0x14) == 2 && (*(int *)(iVar20 + 0x90) << 0x16 < 0)))) {
      FUN_000cac80(piVar19);
      piVar19[0x89] = 2;
      piVar19[0x3a] = 1;
      FUN_000d5814(piVar19,0);
      goto LAB_000ce9f6;
    }
    uVar13 = FUN_0001fc60(*(int *)(iVar20 + 0x10),*(undefined4 *)(iVar20 + 0x14));
    FUN_00020a34(piVar19,3,"Trying to associate with SSID \'%s\'",uVar13);
    if (iVar21 == 0) {
      *(undefined4 *)((int)piVar19 + 0xe2) = 0;
      *(undefined2 *)((int)piVar19 + 0xe6) = 0;
    }
    else {
      *(undefined4 *)((int)piVar19 + 0xe2) = *(undefined4 *)(iVar21 + 0x20);
      *(undefined2 *)((int)piVar19 + 0xe6) = *(undefined2 *)(iVar21 + 0x24);
    }
  }
  else {
    uVar14 = *(undefined1 *)(iVar21 + 0x24);
    uVar1 = *(undefined1 *)(iVar21 + 0x20);
    uVar2 = *(undefined1 *)(iVar21 + 0x25);
    uVar3 = *(undefined1 *)(iVar21 + 0x21);
    uVar4 = *(undefined1 *)(iVar21 + 0x22);
    uVar5 = *(undefined1 *)(iVar21 + 0x23);
    uVar13 = FUN_0001fc60(iVar21 + 0x2c,*(undefined4 *)(iVar21 + 0x4c));
    FUN_00020a34(piVar19,3,
                 "Trying to associate with %02x:%02x:%02x:%02x:%02x:%02x (SSID=\'%s\' freq=%d MHz)",
                 uVar1,uVar3,uVar4,uVar5,uVar14,uVar2,uVar13,*(undefined4 *)(iVar21 + 0x50));
    iVar7 = FUN_000c8de6(piVar19 + 0x37);
    piVar19[0x37] = 0;
    *(undefined2 *)(piVar19 + 0x38) = 0;
    *(undefined4 *)((int)piVar19 + 0xe2) = *(undefined4 *)(iVar21 + 0x20);
    *(undefined2 *)((int)piVar19 + 0xe6) = *(undefined2 *)(iVar21 + 0x24);
    if (iVar7 == 0) {
      FUN_0001e00e(piVar19);
    }
    iVar7 = FUN_0001eb52(iVar21,0x36);
    if ((iVar7 == 0) || (*(byte *)(iVar7 + 1) < 2)) {
      iVar8 = 0;
    }
    else {
      iVar8 = iVar7 + 2;
    }
    if (iVar7 == 0) {
      iVar25 = 0;
    }
    else {
      iVar25 = *(byte *)(iVar7 + 1) + 2;
    }
    FUN_0002822c(piVar19[0x6c],iVar7,iVar25);
    if (iVar8 != 0) {
      FUN_0002875c(piVar19[0x6c],iVar7);
    }
  }
  if (piVar19[0x356] == 0) {
    FUN_000d58fc(piVar19);
  }
  FUN_000d58ac(piVar19);
  if (iVar21 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar21 + 0x20;
  }
  FUN_000c9adc(piVar19,iVar7);
  local_174 = piVar19[0x44];
  iVar25 = piVar19[0x46];
  iVar7 = piVar19[0x49];
  iVar8 = piVar19[0x47];
  if ((iVar8 == 4) || (iVar8 == 0x200)) {
    uVar13 = 0;
  }
  else {
    if (iVar8 == 8) {
      uVar13 = 0;
      if ((*(uint *)(iVar20 + 0xa4) & 3) == 0) goto LAB_000ceb20;
      iVar25 = 4;
      local_174 = 4;
    }
    else if (iVar8 == 0x10) {
      FUN_000c932a(piVar19,iVar20);
    }
    uVar13 = 1;
  }
LAB_000ceb20:
  FUN_000ccbc0(piVar19,5);
  if (iVar21 == 0) {
    if (*(int *)(iVar20 + 0x3c) != 0) {
      local_12c = iVar20 + 0x34;
    }
    local_128 = *(int *)(iVar20 + 0x10);
    local_124 = *(undefined4 *)(iVar20 + 0x14);
    local_5c = *(uint *)(iVar20 + 0x234);
    if (local_5c == 2) {
      local_5c = 0;
    }
  }
  else {
    local_128 = iVar21 + 0x2c;
    local_124 = *(undefined4 *)(iVar21 + 0x4c);
    iVar8 = FUN_000cb9be(piVar19);
    if (((iVar8 == 0) || (*(int *)(iVar20 + 0x30) != 0)) || (piVar19[0x47] == 0x200)) {
      FUN_000204c8(2,
                   "Limit connection to BSSID %02x:%02x:%02x:%02x:%02x:%02x freq=%u MHz based on scan results (bssid_set=%d wps=%d)"
                   ,*(undefined1 *)(iVar21 + 0x20),*(undefined1 *)(iVar21 + 0x21),
                   *(undefined1 *)(iVar21 + 0x22),*(undefined1 *)(iVar21 + 0x23),
                   *(undefined1 *)(iVar21 + 0x24),*(undefined1 *)(iVar21 + 0x25),
                   *(undefined4 *)(iVar21 + 0x50),*(int *)(iVar20 + 0x30),piVar19[0x47] == 0x200);
      local_130 = iVar21 + 0x20;
      local_11c = *(uint *)(iVar21 + 0x50);
    }
    local_12c = iVar21 + 0x20;
    local_f0 = *(int *)(iVar21 + 0x50);
    if (local_f0 < 0xafc9) {
      local_5c = 0;
    }
    else {
      local_5c = (uint)((*(ushort *)(iVar21 + 0x56) & 3) == 2);
    }
  }
  if (*(int *)(iVar20 + 0x230) == 1) {
    if ((*(int *)(iVar20 + 0x30) != 0) && (*(int *)(piVar19[0x33] + 0x14) == 2)) {
      local_130 = iVar20 + 0x18;
      local_7c = 1;
    }
LAB_000cebda:
    if ((0 < *(int *)(iVar20 + 0x248)) && (local_11c == 0)) {
      FUN_000c9d30(piVar19,iVar20,auStack_120);
    }
    if (*(int *)(iVar20 + 0x230) == 1) {
      local_78 = *(undefined4 *)(iVar20 + 0x254);
      local_e8 = *(int *)(iVar20 + 0x2d0);
      if (local_e8 == 0) {
        local_e8 = *(int *)(piVar19[0x33] + 0x294);
      }
    }
  }
  else if (*(int *)(iVar20 + 0x230) == 5) goto LAB_000cebda;
  if (((iVar21 != 0) && (*(int *)(iVar20 + 0x24c) != 0)) &&
     (iVar8 = FUN_0001eb94(iVar21,0x3e), iVar8 != 0)) {
    if (*(byte *)(iVar8 + 1) < 6) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined1 *)(iVar8 + 6);
    }
    local_f8 = CONCAT31(local_f8._1_3_,uVar14);
    if (*(byte *)(iVar8 + 1) < 6) {
      local_f4 = 0;
    }
    else {
      local_f4 = (uint)*(byte *)(iVar8 + 7);
    }
    FUN_000204c8(2,"AP supports EDMG channels 0x%x, bw_config %d");
    if (*(char *)(iVar20 + 0x250) != '\0') {
      iVar8 = FUN_000c3ec8(*(undefined4 *)(iVar21 + 0x50),&local_164);
      if (iVar8 == 5) {
LAB_000cef1c:
        uVar14 = *(undefined1 *)(iVar20 + 0x250);
        pcVar16 = "EDMG channel %d not supported by AP, fallback to DMG";
        uVar10 = 4;
        local_f8 = local_f8 & 0xffffff00;
        local_f4 = 0;
      }
      else {
        FUN_000c4a28(*(undefined4 *)(iVar20 + 0x24c),*(undefined1 *)(iVar20 + 0x250),
                     local_164 & 0xff,&local_158);
        iVar8 = FUN_000c4a6c(local_f8,local_f4,local_158,uStack_154);
        if (iVar8 == 0) goto LAB_000cef1c;
        uVar14 = *(undefined1 *)(iVar20 + 0x250);
        local_f8 = local_158;
        local_f4 = uStack_154;
        uVar10 = 2;
        pcVar16 = "Use EDMG channel %d for connection";
      }
      FUN_000204c8(uVar10,pcVar16,uVar14);
    }
    if ((local_f8 & 0xff) != 0) {
      FUN_000204c8(2,"EDMG before: channels 0x%x, bw_config %d",local_f8 & 0xff,local_f4);
      uVar12 = local_f4;
      if (piVar19[0x352] == 0) {
LAB_000cecea:
        uVar24 = 0;
        uVar17 = 0;
      }
      else {
        bVar15 = (byte)local_f8;
        uVar23 = local_f8 & 0xff;
        iVar8 = FUN_000c3ec8(local_11c,&local_158);
        if ((iVar8 == 5) ||
           (iVar8 = FUN_000ce238(piVar19[0x352],(short)piVar19[0x353],iVar8,0), iVar8 == 0))
        goto LAB_000cecea;
        bVar15 = *(byte *)(iVar8 + 0x194) & bVar15;
        uVar24 = (uint)bVar15;
        if (uVar24 == 0) {
          pcVar16 = "EDMG not possible: cannot intersect channels 0x%x and 0x%x";
          uVar24 = uVar23;
          bVar15 = *(byte *)(iVar8 + 0x194);
LAB_000cece4:
          FUN_000204c8(2,pcVar16,bVar15,uVar24);
          goto LAB_000cecea;
        }
        if (-1 < (int)((uint)(bVar15 >> (uint)(byte)((byte)local_158 - 1)) << 0x1f)) {
          pcVar16 =
          "EDMG not possible: the primary channel %d is not one of the intersected channels 0x%x";
          bVar15 = (byte)local_158;
          goto LAB_000cece4;
        }
        uVar23 = 0;
        uVar18 = 0;
        uVar17 = 0;
        do {
          bVar6 = bVar15 >> (uVar18 & 0xff);
          uVar18 = uVar18 + 1;
          uVar26 = bVar6 & 1;
          if ((bVar6 & 1) != 0) {
            uVar26 = uVar17 + 1;
          }
          if ((int)uVar23 < (int)uVar26) {
            uVar23 = uVar26;
          }
          uVar17 = uVar26;
        } while (uVar18 != 6);
        uVar17 = *(uint *)(iVar8 + 0x198);
        if (uVar12 <= *(uint *)(iVar8 + 0x198)) {
          uVar17 = uVar12;
        }
        if ((int)uVar23 < 2) {
          if (uVar23 != 0) {
            bVar28 = 2 < uVar17;
            bVar27 = uVar17 == 3;
            goto LAB_000cef74;
          }
        }
        else {
          bVar28 = 3 < uVar17;
          bVar27 = uVar17 == 4;
LAB_000cef74:
          if (!bVar28 || bVar27) {
            FUN_000204c8(2,
                         "EDMG not possible: not enough contiguous channels %d for supporting CB1 or CB2"
                        );
            goto LAB_000cecea;
          }
        }
      }
      local_f8 = CONCAT31(local_f8._1_3_,(char)uVar24);
      local_f4 = uVar17;
      FUN_000204c8(2,"EDMG after: channels 0x%x, bw_config %d",uVar24);
    }
  }
  local_cc = piVar19[0x47];
  local_d8 = local_174;
  local_dc = piVar19[0x48];
  piVar19[0xe2] = local_c8;
  local_c4 = *(undefined4 *)(iVar20 + 0x230);
  local_ec = *(undefined4 *)(iVar20 + 0x94);
  if ((((piVar19[0xb9] & 0x2000000U) != 0) && ((local_cc == 2 || (local_cc == 0x40)))) &&
     (local_98 = *(undefined4 *)(iVar20 + 0x6c), *(int *)(iVar20 + 0x68) != 0)) {
    local_94 = iVar20 + 0x46;
  }
  if (((piVar19[0xb8] & 8U) != 0) &&
     ((((local_cc == 1 || (local_cc == 0x80)) || (local_cc == 0x10000)) || (local_cc == 0x20000))))
  {
    local_64 = 1;
  }
  if (*(int *)(piVar19[0x33] + 0x2d8) != 0) {
    if (((local_cc == 1) || (local_cc == 0x80)) || ((local_cc == 0x10000 || (local_cc == 0x20000))))
    {
      local_68 = *(int *)(iVar20 + 0x21c);
      if (local_68 < 0) {
        local_68 = *(int *)(piVar19[0x33] + 0x27c);
      }
    }
    else {
      local_68 = 1;
    }
    if ((((local_cc == 2) || (local_cc == 0x100)) || (local_cc == 0x40)) &&
       (*(int *)(iVar20 + 0x68) != 0)) {
      local_94 = iVar20 + 0x46;
    }
  }
  iStack_d4 = iVar25;
  local_d0 = iVar7;
  local_90 = uVar13;
  local_9c = FUN_000cbe7c(piVar19,iVar20);
  if ((((local_9c != 0) && (iVar21 != 0)) && (iVar7 = FUN_0001eb52(iVar21,0x30), iVar7 != 0)) &&
     ((iVar7 = FUN_00044ac8(iVar7,*(byte *)(iVar7 + 1) + 2,&local_158), iVar7 == 0 &&
      ((local_140 & 0xc0) != 0)))) {
    FUN_00020a34(piVar19,2,"WPA: Selected AP supports MFP: require MFP");
    local_9c = 2;
  }
  local_84 = *(undefined4 *)(iVar20 + 0x2b8);
  if (*(int *)(piVar19[5] + 0x378) == 0) {
    local_80 = 0xffffffff;
  }
  else {
    local_80 = *(undefined4 *)(piVar19[5] + 0x37c);
  }
  if ((((uint)piVar19[0x366] < 2) && (iVar7 = FUN_000ce0f8(piVar19,&local_158,1), 0 < iVar7)) &&
     ((0 < (int)local_158 && (local_158 != local_11c)))) {
    FUN_000204c8(2,"Assoc conflicting freq found (%d != %d)");
    iVar7 = FUN_000523e4(piVar19,local_11c,iVar20);
    if (iVar7 < 0) {
      FUN_000cac80(piVar19);
LAB_000ce9f6:
      free(__dest);
      return;
    }
  }
  if ((int)((uint)*(byte *)((int)piVar19 + 0xed) << 0x1e) < 0) {
    uVar30 = FUN_000c8de6(&local_160);
    if (((int)uVar30 == 0) && (piVar19[0x3d] != 0)) {
      local_8c = (int)((ulonglong)uVar30 >> 0x20);
    }
  }
  local_2c = *(undefined4 *)(piVar19[0x33] + 0x288);
  if (*(code **)(piVar19[0x6a] + 0x28) == (code *)0x0) {
    iVar7 = -1;
  }
  else {
    iVar7 = (**(code **)(piVar19[0x6a] + 0x28))(piVar19[0x4a],&local_130);
  }
  free(__dest);
  if ((iVar7 < 0) &&
     (FUN_00020a34(piVar19,3,"Association request to the driver failed"),
     (piVar19[0xb8] & 0x4000U) != 0)) {
    FUN_000cca0c(piVar19,(int)piVar19 + 0xe2);
    FUN_000ccbc0(piVar19,0);
    *(undefined4 *)((int)piVar19 + 0xe2) = 0;
    *(undefined2 *)((int)piVar19 + 0xe6) = 0;
    return;
  }
  if (piVar19[0x47] == 0x10) {
    FUN_000c932a(piVar19,iVar20);
    FUN_000c9818(piVar19);
    FUN_000ccbc0(piVar19,9);
  }
  else if ((*(int *)(iVar20 + 0x230) == 1) && (piVar19[0x47] != 4)) {
    FUN_000c9818(piVar19);
  }
  else {
    FUN_000c940c(piVar19);
  }
  if ((piVar19[0x3d] != 0) && (piVar19[0x3d] != iVar20)) {
    FUN_00083d90(piVar19[0x6e]);
  }
  iVar8 = piVar19[0x3d];
  piVar19[0x3d] = iVar20;
  iVar7 = FUN_000cb9be(piVar19);
  if ((iVar7 == 0) || (*(int *)(iVar20 + 0x30) != 0)) {
    piVar19[0x3f] = iVar21;
    FUN_00062480(piVar19);
  }
  FUN_000d51f8(piVar19,piVar19[0x3d]);
  FUN_000c9850(piVar19);
  if (piVar19[0x3d] == iVar8) {
    return;
  }
  FUN_0001e00a(piVar19);
  return;
}
