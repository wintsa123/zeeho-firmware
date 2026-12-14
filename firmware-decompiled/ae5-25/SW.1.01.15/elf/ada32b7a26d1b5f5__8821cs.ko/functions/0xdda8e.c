// 功能：实现 phydm_dfs_histogram_radar_distinguish：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_bb_reg、__aeabi_idiv、__aeabi_idivmod、printk，使用字符串 "%s%sRTW: [PHYDM] hist_idx= %d "，并访问全局量 LAB_000ddfbc，根据条件分支处理。
// 名称：phydm_dfs_histogram_radar_distinguish
// 地址：0xdda8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_histogram_radar_distinguish(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  char cVar27;
  char cVar28;
  uint uVar29;
  uint uVar30;
  char *pcVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 *puVar37;
  byte bVar38;
  char cVar39;
  char *pcVar40;
  byte bVar41;
  uint *puVar42;
  uint uVar43;
  uint uVar44;
  byte bVar45;
  uint *puVar46;
  uint uVar47;
  bool bVar48;
  uint local_c4;
  uint local_58 [4];
  uint local_48;
  uint local_44;
  uint local_40 [4];
  uint local_30;
  uint local_2c;

  bVar3 = *(byte *)(param_1 + 0x351);
  cVar1 = **(char **)(param_1 + 0xcc);
  cVar2 = **(char **)(param_1 + 200);
  odm_set_bb_reg(param_1,0x19e4,0xc00000,1);
  uVar7 = odm_get_bb_reg(param_1,0xf5c,0xffffffff);
  uVar8 = odm_get_bb_reg(param_1,0xf74,0xffffffff);
  uVar17 = (uVar8 & 0xffffff) >> 0x10;
  uVar18 = (uVar8 & 0xffff) >> 8;
  uVar29 = (uVar7 & 0xffffff) >> 0x10;
  local_40[0] = uVar8 >> 0x18;
  local_40[1] = uVar17;
  local_40[2] = uVar18;
  local_40[3] = uVar8 & 0xff;
  local_30 = uVar7 >> 0x18;
  local_2c = uVar29;
  odm_set_bb_reg(param_1,0x19e4,0xc00000,3);
  uVar9 = odm_get_bb_reg(param_1,0xf5c,0xffffffff);
  uVar10 = odm_get_bb_reg(param_1,0xf74,0xffffffff);
  odm_set_bb_reg(param_1,0x19b4,0x10000000,1);
  odm_set_bb_reg(param_1,0x19b4,0x10000000,0);
  local_58[0] = uVar10 >> 0x18;
  uVar19 = (uVar10 & 0xffffff) >> 0x10;
  local_58[1] = uVar19;
  uVar20 = (uVar10 & 0xffff) >> 8;
  local_58[2] = uVar20;
  local_58[3] = uVar10 & 0xff;
  local_48 = uVar9 >> 0x18;
  uVar30 = (uVar9 & 0xffffff) >> 0x10;
  local_44 = uVar30;
  *(undefined1 *)(param_1 + 0x4b0) = 0;
  *(undefined1 *)(param_1 + 0x4b1) = 0;
  *(undefined1 *)(param_1 + 0x4b2) = 0;
  *(undefined1 *)(param_1 + 0x4b3) = 0;
  *(undefined1 *)(param_1 + 0x4b4) = 0;
  *(undefined1 *)(param_1 + 0x4b5) = 0;
  *(undefined1 *)(param_1 + 0x4b6) = 0;
  *(undefined1 *)(param_1 + 0x4b7) = 0;
  *(undefined1 *)(param_1 + 0x4b8) = 0;
  *(undefined1 *)(param_1 + 0x4b9) = 0;
  *(undefined1 *)(param_1 + 0x4ba) = 0;
  *(undefined1 *)(param_1 + 0x4bb) = 0;
  *(undefined1 *)(param_1 + 0x4bc) = 0;
  *(undefined1 *)(param_1 + 0x4bd) = 0;
  *(undefined1 *)(param_1 + 0x4be) = 0;
  *(undefined1 *)(param_1 + 0x4c0) = 0;
  *(undefined1 *)(param_1 + 0x4c1) = 0;
  pcVar11 = (char *)(param_1 + 0x4c2);
  do {
    pcVar11[6] = '\0';
    pcVar31 = pcVar11 + 1;
    *pcVar11 = '\0';
    pcVar11 = pcVar31;
  } while ((char *)(param_1 + 0x4c8) != pcVar31);
  cVar4 = *(char *)(param_1 + 0x4a5);
  if (cVar4 == '\0') {
    local_c4 = (*(byte *)(param_1 + 0x50e) & 7) - 1 & 0xff;
  }
  else {
    local_c4 = *(byte *)(param_1 + 0x50e) & 7;
  }
  uVar44 = (uint)*(byte *)(param_1 + 0x4da);
  pcVar11 = (char *)(((uVar44 + 1) % 3) * 6 + param_1 + 0x4dc);
  pcVar31 = (char *)(((uVar44 + 2) % 3) * 6 + param_1 + 0x4dc);
  pcVar21 = (char *)(param_1 + 0x4c2);
  puVar37 = (undefined1 *)(uVar44 * 6 + param_1 + 0x4dc);
  pcVar40 = (char *)(param_1 + 0x4c8);
  puVar42 = local_58;
  puVar46 = local_40;
  do {
    *puVar37 = (char)*puVar46;
    puVar37[0x18] = (char)*puVar42;
    *pcVar40 = *pcVar40 + *pcVar11 + *pcVar31;
    pcVar22 = pcVar21 + 1;
    *pcVar21 = *pcVar21 + pcVar11[0x18] + pcVar31[0x18];
    pcVar11 = pcVar11 + 1;
    pcVar31 = pcVar31 + 1;
    pcVar21 = pcVar22;
    puVar37 = puVar37 + 1;
    pcVar40 = pcVar40 + 1;
    puVar42 = puVar42 + 1;
    puVar46 = puVar46 + 1;
  } while (pcVar22 != (char *)(param_1 + 0x4c8));
  cVar27 = *(char *)(param_1 + 0x4d4);
  bVar38 = *(char *)(param_1 + 0x4db) + 1;
  uVar23 = (uint)bVar38;
  do {
    cVar27 = cVar27 + *(char *)((uVar23 & 3) * 6 + param_1 + 0x4fa);
    uVar23 = uVar23 + 1 & 0xff;
  } while ((byte)(*(char *)(param_1 + 0x4db) + 4) != uVar23);
  *(char *)(param_1 + 0x4d4) = cVar27;
  if ((uVar44 + 1 & 0xff) == 3) {
    *(undefined1 *)(param_1 + 0x4da) = 0;
  }
  else {
    *(char *)(param_1 + 0x4da) = (char)(uVar44 + 1);
  }
  if (bVar38 == 4) {
    *(undefined1 *)(param_1 + 0x4db) = 0;
  }
  else {
    *(byte *)(param_1 + 0x4db) = bVar38;
  }
  uVar23 = (*(byte *)(param_1 + 0x50e) & 0x7f) >> 3;
  uVar32 = (*(byte *)(param_1 + 0x50f) & 0x7f) >> 4;
  bVar38 = *(byte *)(param_1 + 0x515);
  bVar41 = 0;
  uVar44 = 0;
  cVar39 = '\0';
  cVar27 = '\0';
  cVar28 = '\x01';
  pbVar12 = (byte *)(param_1 + 0x4c3);
  do {
    uVar24 = (uint)*pbVar12;
    if (uVar44 < uVar24) {
      uVar44 = uVar24;
      cVar27 = cVar28;
    }
    if (bVar41 < pbVar12[6]) {
      bVar41 = pbVar12[6];
      cVar39 = cVar28;
    }
    if (local_c4 <= uVar24) {
      *(undefined1 *)(param_1 + 0x4b0) = 1;
    }
    cVar28 = cVar28 + '\x01';
    pbVar12 = pbVar12 + 1;
  } while (cVar28 != '\x05');
  uVar24 = (uint)*(byte *)(param_1 + 0x4c2);
  if (uVar24 == 0) {
    uVar24 = 1;
  }
  bVar16 = *(byte *)(param_1 + 0x4c6);
  bVar45 = *(char *)(param_1 + 0x4c3) + *(char *)(param_1 + 0x4c4) +
           *(char *)(param_1 + 0x4c5) + bVar16;
  uVar33 = (uint)bVar45;
  uVar43 = (uint)*(byte *)(param_1 + 0x4cd);
  uVar34 = uVar43;
  if (uVar43 == 0) {
    uVar34 = 1;
  }
  uVar47 = (uint)*(byte *)(param_1 + 0x4c9) + (uint)*(byte *)(param_1 + 0x4ca) +
           (uint)*(byte *)(param_1 + 0x4cb) + (uint)*(byte *)(param_1 + 0x4cc);
  uVar35 = uVar47 & 0xff;
  uVar36 = 0;
  uVar14 = 0;
  pbVar12 = (byte *)(param_1 + 0x4c3);
  do {
    iVar25 = (uint)pbVar12[6] - ((uVar47 & 0xff) >> 2);
    uVar15 = iVar25 * iVar25 + uVar14;
    uVar14 = uVar15 & 0xffff;
    pbVar13 = pbVar12 + 1;
    iVar25 = (uint)*pbVar12 - (uint)(bVar45 >> 2);
    uVar26 = iVar25 * iVar25 + uVar36;
    uVar36 = uVar26 & 0xffff;
    pbVar12 = pbVar13;
  } while (pbVar13 != (byte *)(param_1 + 0x4c7));
  uVar36 = (uVar15 & 0x3ff) >> 2;
  *(char *)(param_1 + 0x50c) = (char)uVar36;
  uVar14 = (uVar26 & 0x3ff) >> 2;
  *(char *)(param_1 + 0x50d) = (char)uVar14;
  if (bVar3 == 1) {
    *(undefined1 *)(param_1 + 0x4c0) = 1;
    *(undefined1 *)(param_1 + 0x4b1) = 1;
    iVar25 = __aeabi_idiv(uVar33 + uVar24,uVar24);
    if ((2 < iVar25) && (uVar33 <= (*(byte *)(param_1 + 0x511) & 0x7f))) {
      *(undefined1 *)(param_1 + 0x4b2) = 1;
    }
    if (uVar14 < (*(byte *)(param_1 + 0x520) & 0xf)) {
      bVar48 = uVar44 == uVar32;
      if (uVar32 <= uVar44) {
        bVar48 = cVar27 == '\x01';
      }
      if (bVar48) {
        *(undefined1 *)(param_1 + 0x4b3) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x4b3) = 1;
    }
    *(undefined1 *)(param_1 + 0x4b4) = 1;
    if (((*(char *)(param_1 + 0x4b0) != '\0') && (*(char *)(param_1 + 0x4b2) != '\0')) &&
       (*(char *)(param_1 + 0x4b3) != '\0')) {
      *(undefined1 *)(param_1 + 0x4be) = 1;
    }
    iVar25 = __aeabi_idiv(uVar35 + uVar34,uVar34);
    if (uVar43 < 2 && 2 < iVar25) {
      *(undefined1 *)(param_1 + 0x4b5) = 1;
    }
    if (*(short *)(param_1 + 0x4cc) == 0) {
      *(undefined1 *)(param_1 + 0x4b6) = 1;
    }
    if ((*(byte *)(param_1 + 0x51f) & 0xf) <= uVar36) {
      *(undefined1 *)(param_1 + 0x4b7) = 1;
    }
    if (((*(char *)(param_1 + 0x4b5) != '\0') && (*(char *)(param_1 + 0x4b6) != '\0')) &&
       (*(char *)(param_1 + 0x4b7) != '\0')) {
      *(undefined1 *)(param_1 + 0x4bd) = 1;
    }
    if (cVar2 == '\0') {
      if (*(byte *)(param_1 + 0x51b) >> 4 <= *(byte *)(param_1 + 0x4d8)) {
        *(undefined1 *)(param_1 + 0x4ba) = 1;
      }
    }
    else if ((*(byte *)(param_1 + 0x51c) & 7) <= *(byte *)(param_1 + 0x4d8)) {
      *(undefined1 *)(param_1 + 0x4ba) = 1;
    }
    uVar32 = (uint)*(byte *)(param_1 + 0x4d6);
    uVar43 = (uint)*(byte *)(param_1 + 0x4d7);
    uVar44 = uVar32;
    if (uVar32 < uVar43) {
      uVar44 = uVar43;
    }
    if (uVar44 <= *(byte *)(param_1 + 0x4d8) &&
        uVar32 + uVar43 + (uint)*(byte *)(param_1 + 0x4d8) <= (*(byte *)(param_1 + 0x51e) & 0x7f)) {
      *(undefined1 *)(param_1 + 0x4bb) = 1;
    }
    if (*(byte *)(param_1 + 0x4d2) <= (*(byte *)(param_1 + 0x51d) & 0x3f)) {
      *(undefined1 *)(param_1 + 0x4bc) = 1;
    }
    if (((*(char *)(param_1 + 0x4ba) != '\0') && (*(char *)(param_1 + 0x4bb) != '\0')) &&
       (*(char *)(param_1 + 0x4bc) != '\0')) {
      *(undefined1 *)(param_1 + 0x4c1) = 1;
    }
  }
  else if (bVar3 == 2) {
    *(undefined1 *)(param_1 + 0x4c0) = 1;
    iVar25 = __aeabi_idiv(uVar33 + uVar24,uVar24);
    if (2 < iVar25) {
      *(undefined1 *)(param_1 + 0x4b1) = 1;
    }
    if (uVar33 <= (*(byte *)(param_1 + 0x511) & 0x7f)) {
      *(undefined1 *)(param_1 + 0x4b2) = 1;
    }
    *(undefined1 *)(param_1 + 0x4b3) = 1;
    if (cVar4 == '\0') {
      if ((*(byte *)(param_1 + 0x520) & 0xf) <= uVar14) {
        *(undefined1 *)(param_1 + 0x4b4) = 1;
      }
    }
    else if (*(byte *)(param_1 + 0x520) >> 4 <= uVar14) {
      if (cVar39 == '\x03') {
        if ((*(byte *)(param_1 + 0x512) & 0x1f) < uVar33) goto LAB_000ddfbc;
        *(undefined1 *)(param_1 + 0x4b4) = 1;
      }
      else if ((cVar39 == '\x01') && ((*(byte *)(param_1 + 0x513) & 0x1f) <= uVar33)) {
        *(undefined1 *)(param_1 + 0x4b4) = 1;
      }
      else {
LAB_000ddfbc:
        *(undefined1 *)(param_1 + 0x4b4) = 1;
      }
    }
    if ((((*(char *)(param_1 + 0x4b0) != '\0') && (*(char *)(param_1 + 0x4b1) != '\0')) &&
        (*(char *)(param_1 + 0x4b2) != '\0')) && (*(char *)(param_1 + 0x4b4) != '\0')) {
      *(undefined1 *)(param_1 + 0x4be) = 1;
    }
    iVar25 = __aeabi_idiv(uVar35 + uVar34,uVar34);
    if (uVar43 < 2 && 2 < iVar25) {
      *(undefined1 *)(param_1 + 0x4b5) = 1;
    }
    if ((byte)(cVar1 - 0x34U) < 0xd) {
      *(undefined1 *)(param_1 + 0x4b6) = 1;
    }
    else if (*(byte *)(param_1 + 0x4c8) <= (*(byte *)(param_1 + 0x51b) & 0xf)) {
      *(undefined1 *)(param_1 + 0x4b6) = 1;
    }
    if (cVar4 == '\0') {
      if ((*(byte *)(param_1 + 0x51f) & 0xf) <= uVar36) {
        *(undefined1 *)(param_1 + 0x4b7) = 1;
      }
    }
    else if (*(byte *)(param_1 + 0x51f) >> 4 <= uVar36) {
      *(undefined1 *)(param_1 + 0x4b7) = 1;
    }
    if (((*(char *)(param_1 + 0x4b5) != '\0') && (*(char *)(param_1 + 0x4b6) != '\0')) &&
       (*(char *)(param_1 + 0x4b7) != '\0')) {
      *(undefined1 *)(param_1 + 0x4bd) = 1;
    }
    if (cVar2 == '\0') {
      if (*(byte *)(param_1 + 0x51b) >> 4 <= *(byte *)(param_1 + 0x4d8)) {
        *(undefined1 *)(param_1 + 0x4ba) = 1;
      }
    }
    else if ((*(byte *)(param_1 + 0x51c) & 7) <= *(byte *)(param_1 + 0x4d8)) {
      *(undefined1 *)(param_1 + 0x4ba) = 1;
    }
    if ((uint)*(byte *)(param_1 + 0x4d5) + (uint)*(byte *)(param_1 + 0x4d6) +
        (uint)*(byte *)(param_1 + 0x4d7) + (uint)*(byte *)(param_1 + 0x4d8) <=
        (*(byte *)(param_1 + 0x51e) & 0x7f)) {
      *(undefined1 *)(param_1 + 0x4bb) = 1;
    }
    if (*(byte *)(param_1 + 0x4d2) <= (*(byte *)(param_1 + 0x51d) & 0x3f)) {
      *(undefined1 *)(param_1 + 0x4bc) = 1;
    }
    if (((*(char *)(param_1 + 0x4ba) != '\0') && (*(char *)(param_1 + 0x4bb) != '\0')) &&
       (*(char *)(param_1 + 0x4bc) != '\0')) {
      *(undefined1 *)(param_1 + 0x4c1) = 1;
    }
  }
  else if (bVar3 == 3) {
    iVar25 = __aeabi_idiv(uVar33 + uVar24,uVar24);
    if (2 < iVar25) {
      *(undefined1 *)(param_1 + 0x4b1) = 1;
    }
    if (uVar33 <= (*(byte *)(param_1 + 0x514) & 0x3f)) {
      *(undefined1 *)(param_1 + 0x4b2) = 1;
    }
    *(undefined1 *)(param_1 + 0x4b3) = 1;
    bVar45 = *(byte *)(param_1 + 0x4c7);
    if (bVar45 <= (*(byte *)(param_1 + 0x50f) & 0xf)) {
      *(undefined1 *)(param_1 + 0x4b4) = 1;
    }
    if (((cVar39 == '\x04' && cVar2 == '\x01') && ((*(byte *)(param_1 + 0x521) & 0xf) <= bVar41)) &&
       ((*(byte *)(param_1 + 0x521) & 0x7f) >> 4 <= uVar33)) {
      *(undefined1 *)(param_1 + 0x4b0) = 1;
      *(undefined1 *)(param_1 + 0x4b8) = 1;
LAB_000de1f4:
      if (((*(char *)(param_1 + 0x4b1) != '\0') && (*(char *)(param_1 + 0x4b2) != '\0')) &&
         (*(char *)(param_1 + 0x4b4) != '\0')) {
        *(undefined1 *)(param_1 + 0x4be) = 1;
      }
    }
    else if (*(char *)(param_1 + 0x4b0) != '\0') goto LAB_000de1f4;
    iVar25 = __aeabi_idiv(uVar35 + uVar34,uVar34);
    if (2 < iVar25) {
      *(undefined1 *)(param_1 + 0x4bd) = 1;
    }
    if (cVar27 == '\x01') {
      if (uVar23 <= uVar44) {
        *(undefined1 *)(param_1 + 0x4b8) = 1;
      }
      if (bVar16 < bVar45) {
        bVar16 = bVar45;
      }
      if (((*(byte *)(param_1 + 0x515) & 7) < bVar16) ||
         (*(undefined1 *)(param_1 + 0x4b9) = 1, *(char *)(param_1 + 0x4b8) == '\0'))
      goto LAB_000ddde2;
    }
    else {
      *(undefined1 *)(param_1 + 0x4b8) = 1;
      *(undefined1 *)(param_1 + 0x4b9) = 1;
    }
    *(undefined1 *)(param_1 + 0x4c0) = 1;
  }
LAB_000ddde2:
  if (*(char *)(param_1 + 0x4ae) == '\0') {
    return;
  }
  uVar5 = odm_get_bb_reg(param_1,0x19e4,0xff000000);
  uVar44 = odm_get_bb_reg(param_1,0x19e8,0xff);
  uVar32 = odm_get_bb_reg(param_1,0x19e8,0xff00);
  uVar43 = odm_get_bb_reg(param_1,0x19e8,0xff0000);
  uVar14 = odm_get_bb_reg(param_1,0x19e8,0xff000000);
  uVar6 = odm_get_bb_reg(param_1,0x19b8,0x7f80);
  uVar36 = odm_get_bb_reg(param_1,0x19ec,0xff);
  uVar47 = odm_get_bb_reg(param_1,0x19ec,0xff00);
  uVar15 = odm_get_bb_reg(param_1,0x19ec,0xff0000);
  uVar26 = odm_get_bb_reg(param_1,0x19ec,0xff000000);
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000de890:
    if ((bVar3 & 0xfd) != 1) goto LAB_000de30c;
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) goto LAB_000de32a;
    __aeabi_idivmod(*(byte *)(param_1 + 0x4da) + 2,3);
    printk("%s%sRTW: [PHYDM] hist_idx= %d\n",&_LC0,&_LC0,extraout_r1_00);
  }
  else {
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    uVar14 = uVar14 & 0xff;
    uVar43 = uVar43 & 0xff;
    uVar32 = uVar32 & 0xff;
    uVar44 = uVar44 & 0xff;
    printk("%s%sRTW: [PHYDM] \ndfs_pw_thd=%d %d %d %d %d\n",&_LC0,&_LC0,uVar5,uVar44,uVar32,uVar43,
           uVar14);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    printk("%s%sRTW: [PHYDM] -----pulse width hist-----\n",&_LC0,&_LC0,rtw_drv_log_level,uVar44,
           uVar32,uVar43,uVar14);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    printk("%s%sRTW: [PHYDM] dfs_hist_pw=%x %x\n",&_LC0,&_LC0,uVar7,uVar8,uVar32,uVar43,uVar14);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    printk("%s%sRTW: [PHYDM] g_pw_hist = %x %x %x %x %x %x\n",&_LC0,&_LC0,uVar8 >> 0x18,uVar17,
           uVar18,uVar8 & 0xff,uVar7 >> 0x18,uVar29);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    uVar26 = uVar26 & 0xff;
    uVar15 = uVar15 & 0xff;
    uVar47 = uVar47 & 0xff;
    uVar36 = uVar36 & 0xff;
    printk("%s%sRTW: [PHYDM] dfs_pri_thd=%d %d %d %d %d\n",&_LC0,&_LC0,uVar6,uVar36,uVar47,uVar15,
           uVar26,uVar29);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (rtw_drv_log_level < 4) goto LAB_000de302;
    printk("%s%sRTW: [PHYDM] -----pulse interval hist-----\n",&_LC0,&_LC0,rtw_drv_log_level,uVar36,
           uVar47,uVar15,uVar26,uVar29);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de890;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] dfs_hist_pri=%x %x\n",&_LC0,&_LC0,uVar9,uVar10,uVar47,uVar15,uVar26,
             uVar29);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        if ((bVar3 & 0xfd) == 1) {
          return;
        }
        goto LAB_000de30c;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] g_pri_hist = %x %x %x %x %x %x, pw_flag = %d, pri_flag = %d\n",
               &_LC0,&_LC0,uVar10 >> 0x18,uVar19,uVar20,uVar10 & 0xff,uVar9 >> 0x18,uVar30,
               *(undefined1 *)(param_1 + 0x4bd),*(undefined1 *)(param_1 + 0x4be));
        goto LAB_000de890;
      }
    }
LAB_000de302:
    if ((bVar3 & 0xfd) == 1) goto LAB_000de32a;
LAB_000de30c:
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) goto LAB_000de32a;
    uVar8 = *(byte *)(param_1 + 0x4da) + 3;
    uVar7 = -uVar8;
    uVar8 = uVar8 & 3;
    if (-1 < (int)uVar7) {
      uVar8 = -(uVar7 & 3);
    }
    printk("%s%sRTW: [PHYDM] hist_idx= %d\n",&_LC0,&_LC0,uVar8);
  }
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    return;
  }
LAB_000de32a:
  if (3 < rtw_drv_log_level) {
    __aeabi_idivmod(*(byte *)(param_1 + 0x4db) + 299,300);
    printk("%s%sRTW: [PHYDM] hist_long_idx= %d\n",&_LC0,&_LC0,extraout_r1);
    if (((((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: [PHYDM] pw_sum_g0g5 = %d, pw_sum_g1g2g3g4 = %d\n",&_LC0,&_LC0,uVar34,
                  uVar35), (*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
         (((3 < rtw_drv_log_level &&
           (printk("%s%sRTW: [PHYDM] pri_sum_g0g5 = %d, pri_sum_g1g2g3g4 = %d\n",&_LC0,&_LC0,uVar24,
                   uVar33), (*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
          ((3 < rtw_drv_log_level &&
           ((printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
                    *(undefined1 *)(param_1 + 0x4c8),*(undefined1 *)(param_1 + 0x4c9),
                    *(undefined1 *)(param_1 + 0x4ca),*(undefined1 *)(param_1 + 0x4cb),
                    *(undefined1 *)(param_1 + 0x4cc),*(undefined1 *)(param_1 + 0x4cd)),
            (*(uint *)(param_1 + 0x28) & 0x800) != 0 && (3 < rtw_drv_log_level)))))))) &&
        (printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
                *(undefined1 *)(param_1 + 0x4c2),*(undefined1 *)(param_1 + 0x4c3),
                *(undefined1 *)(param_1 + 0x4c4),*(undefined1 *)(param_1 + 0x4c5),
                *(undefined1 *)(param_1 + 0x4c6),*(undefined1 *)(param_1 + 0x4c7)),
        (*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
       (((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [PHYDM] pw_long_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
                 *(undefined1 *)(param_1 + 0x4d4),*(undefined1 *)(param_1 + 0x4d5),
                 *(undefined1 *)(param_1 + 0x4d6),*(undefined1 *)(param_1 + 0x4d7),
                 *(undefined1 *)(param_1 + 0x4d8),*(undefined1 *)(param_1 + 0x4d9)),
         (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)))) {
      uVar7 = (uint)*(byte *)(param_1 + 0x4d3);
      uVar8 = (uint)*(byte *)(param_1 + 0x4d2);
      uVar9 = (uint)*(byte *)(param_1 + 0x4d1);
      uVar10 = (uint)*(byte *)(param_1 + 0x4d0);
      uVar17 = (uint)*(byte *)(param_1 + 0x4cf);
      printk("%s%sRTW: [PHYDM] pri_long_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x4ce),uVar17,uVar10,uVar9,uVar8,uVar7);
      if ((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
         ((((printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x4a5)
                    ,uVar17,uVar10,uVar9,uVar8,uVar7), (*(uint *)(param_1 + 0x28) & 0x800) != 0 &&
            ((3 < rtw_drv_log_level &&
             (printk("%s%sRTW: [PHYDM] pw_standard = %d\n",&_LC0,&_LC0,
                     *(undefined1 *)(param_1 + 0x50c),uVar17,uVar10,uVar9,uVar8,uVar7),
             (*(uint *)(param_1 + 0x28) & 0x800) != 0)))) && (3 < rtw_drv_log_level)) &&
          ((((printk("%s%sRTW: [PHYDM] pri_standard = %d\n",&_LC0,&_LC0,
                     *(undefined1 *)(param_1 + 0x50d),uVar17,uVar10,uVar9,uVar8,uVar7),
             (*(uint *)(param_1 + 0x28) & 0x800) != 0 && (3 < rtw_drv_log_level)) &&
            (printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0,rtw_drv_log_level,uVar17,uVar10,uVar9,uVar8,
                    uVar7), (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level))))
         )) {
        uVar7 = (uint)*(byte *)(param_1 + 0x4b4);
        printk("%s%sRTW: [PHYDM] pri_cond1 = %d, pri_cond2 = %d, pri_cond3 = %d, pri_cond4 = %d, pri_cond5 = %d\n"
               ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x4b0),*(undefined1 *)(param_1 + 0x4b1),
               *(undefined1 *)(param_1 + 0x4b2),*(undefined1 *)(param_1 + 0x4b3),uVar7);
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] bandwidth = %d, pri_th = %d, max_pri_cnt_th = %d, safe_pri_pw_diff_th = %d\n"
                 ,&_LC0,&_LC0,cVar2,local_c4,uVar23,(bVar38 & 0x3f) >> 3,uVar7);
        }
      }
    }
  }
  return;
}
