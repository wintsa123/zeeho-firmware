// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、parameter、FUN_ram_02e3afc4、FUN_ram_02e3b234、FUN_ram_02d10ba6，使用字符串 "[Disp][%s:%d] Invalid parameter (id=%d,mem_mo…"，并访问全局量 LAB_ram_02e3e448，根据条件分支处理。
// 名称：FUN_ram_02e3e2d8
// 地址：0x2e3e2d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3e2d8(uint param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined2 uVar6;
  bool bVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int unaff_gp;
  uint local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char local_bc;

  if ((((1 < param_1) || (1 < param_2)) || (param_3 == (undefined4 *)0x0)) || (6 < param_4)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter (id=%d,mem_mode=%d, up_src=%d)!\n",
                     "DRV_VPP_UpdateDisplayEx1",0xcd8,param_1,param_2,param_4);
    return 4;
  }
  iVar19 = unaff_gp + 0xa2c;
  if (((*(char *)(unaff_gp + 0xa2f) == '\0') &&
      (*(int *)(*(int *)(unaff_gp + 0xe94) + 0x70) == -0x7f7fffdf)) &&
     (*(int *)(unaff_gp + -0x1ed28 + param_1 * 4) != 0)) {
    *(undefined1 *)(unaff_gp + 0xa2f) = 0;
  }
  pcVar16 = (char *)(iVar19 + param_1 * 0x18);
  cVar4 = pcVar16[3];
  pcVar16[3] = '\0';
  if (*pcVar16 == '\0') {
    *pcVar16 = '\x01';
    FUN_ram_02e3afc4(param_1);
    FUN_ram_02e3b234(param_1);
  }
  if (param_1 == 0) {
    iVar9 = *(int *)(unaff_gp + 0x204cc);
  }
  else {
    iVar9 = *(int *)(unaff_gp + 0x204d0);
  }
  if (param_4 == 4) {
    iVar22 = unaff_gp + 0xa8c;
    iVar10 = 0x78;
  }
  else {
    iVar22 = unaff_gp + 0xb4c;
    iVar10 = 0x18;
  }
  piVar23 = (int *)(iVar22 + param_1 * iVar10);
  if ((param_4 - 4 < 3) || (param_4 == 0)) {
    iVar10 = iVar19 + param_1 * 0x18;
    if ((*(char *)(iVar10 + 2) != '\0') || (*(char *)(iVar10 + 0xe) == '\x03')) {
      FUN_ram_02d10ba6(unaff_gp + 0xb80 + param_1 * 0xc0,param_3);
      iVar19 = iVar19 + param_1 * 0x18;
      *(undefined1 *)(iVar19 + 0x12) = 1;
      *(undefined1 *)(iVar19 + 1) = 2;
      goto LAB_ram_02e3e448;
    }
    uVar15 = 0;
  }
  else {
    uVar15 = param_4;
  }
  if (param_2 == 0) {
    iVar10 = unaff_gp + 0x894 + param_1 * 0x30;
    uVar11 = *(uint *)(iVar10 + 0x28) & 0xffefffff;
  }
  else {
    iVar10 = unaff_gp + 0x894 + param_1 * 0x30;
    uVar11 = *(uint *)(iVar10 + 0x28) | 0x100000;
  }
  iVar22 = param_3[0x13];
  *(uint *)(iVar10 + 0x28) = uVar11;
  iVar10 = FUN_ram_02e3b724(param_1,uVar15,iVar22 == 0);
  if ((iVar10 != 0) || (uVar15 == 2)) {
    *(undefined1 *)(iVar19 + param_1 * 0x18 + 0x10) = 1;
  }
  if (*(char *)((int)param_3 + 0xaf) != '\0') {
    FUN_ram_02e3b9b2(param_1,(int)param_3 + 0xab);
  }
  if (uVar15 == 0) {
    FUN_ram_02d10ba6(unaff_gp + 0xb80 + param_1 * 0xc0,param_3);
    iVar10 = iVar19 + param_1 * 0x18;
    if (*(char *)(iVar10 + 1) != '\0') goto LAB_ram_02e3e824;
    *(undefined1 *)(iVar10 + 1) = 1;
    if (*(int *)(unaff_gp + param_1 * 4 + 0x204e8) == 0) {
      FUN_ram_02e37918(0,0,0);
      iVar10 = FUN_ram_02e3668e();
      if (iVar10 != 0) {
        FUN_ram_02e37918(1,0,0);
      }
    }
    bVar7 = true;
  }
  else {
    if (uVar15 != 1) {
      FUN_ram_02e6869e("[Disp][%s:%d] Undefined source access to UpdateDisplayEx : %d \n",
                       "DRV_VPP_UpdateDisplayEx1",0xd4e,uVar15);
      *(char *)(iVar19 + param_1 * 0x18 + 3) = cVar4;
      return 1;
    }
    iVar10 = iVar19 + param_1 * 0x18;
    if ((*(char *)(iVar10 + 1) != '\0') || (*(char *)(iVar10 + 2) != '\0')) {
      iVar19 = iVar19 + param_1 * 0x18;
LAB_ram_02e3e448:
      *(char *)(iVar19 + 3) = cVar4;
      return 0;
    }
LAB_ram_02e3e824:
    bVar7 = false;
  }
  iVar22 = unaff_gp + 0x894 + param_1 * 0x30;
  iVar10 = iVar19 + param_1 * 0x18;
  *(undefined1 *)(iVar10 + 0xb) = 1;
  *(undefined1 *)(iVar10 + 0xc) = 1;
  uVar11 = *(uint *)(iVar22 + 0x28);
  *(undefined1 *)(unaff_gp + param_1 * 2 + 0x891) = 1;
  *(uint *)(iVar22 + 0x28) = uVar11 & 0xfff9ffff;
  if (((bVar7) && (iVar10 = unaff_gp + 0xb80 + param_1 * 0xc0, *(char *)(iVar10 + 0x34) != '\0')) &&
     (cVar4 = *(char *)(param_3 + 0xd), cVar4 == '\0')) {
    FUN_ram_02d10b6c(&local_f0,0,0xc0);
    FUN_ram_02d10ba6(&local_f0,iVar10,0xc0);
    local_f0 = *param_3;
    local_bc = cVar4;
    local_ec = param_3[1];
    local_e8 = param_3[2];
    local_d2 = *(undefined2 *)((int)param_3 + 0x1e);
    local_d4 = *(undefined2 *)(param_3 + 7);
    local_d8 = *(undefined2 *)(param_3 + 6);
    local_d6 = *(undefined2 *)((int)param_3 + 0x1a);
    local_cc = *(undefined1 *)(param_3 + 9);
    local_cb = *(undefined1 *)((int)param_3 + 0x25);
    local_c8 = param_3[10];
    local_c4 = param_3[0xb];
    puVar12 = param_3 + 0xc;
    param_3 = &local_f0;
    local_c0 = *puVar12;
  }
  iVar10 = *(byte *)(iVar19 + param_1 * 0x18 + 8) + 0x28;
  iVar20 = unaff_gp + 0x20588;
  iVar22 = iVar20 + param_1 * 0xc0;
  if (((*(short *)((int)param_3 + 0x1e) == *(short *)(iVar22 + 0x1e)) &&
      (*(short *)(param_3 + 7) == *(short *)(iVar22 + 0x1c))) &&
     (*(short *)(param_3 + 6) == *(short *)(iVar22 + 0x18))) {
    bVar1 = *(short *)(iVar22 + 0x1a) != *(short *)((int)param_3 + 0x1a);
  }
  else {
    bVar1 = true;
  }
  if (*(char *)(param_3 + 0x1f) != '\0') {
    if (*(short *)((int)param_3 + 0x7e) != *(short *)(iVar20 + param_1 * 0xc0 + 0x7e)) {
      bVar1 = true;
    }
    if (*(short *)(param_3 + 0x20) != *(short *)(iVar20 + param_1 * 0xc0 + 0x80)) {
      bVar1 = true;
    }
    if (*(short *)((int)param_3 + 0x82) != *(short *)(iVar20 + param_1 * 0xc0 + 0x82)) {
      bVar1 = true;
    }
    if (*(short *)(param_3 + 0x21) != *(short *)(iVar20 + param_1 * 0xc0 + 0x84)) {
      bVar1 = true;
    }
  }
  iVar21 = unaff_gp + 0x8f4;
  iVar22 = iVar21 + param_1 * 0x78;
  if (*(uint *)(iVar22 + 0x2c) == (*(ushort *)(unaff_gp + 0x20134 + iVar10 * 4) & 0x1fff)) {
    bVar5 = (*(ushort *)(unaff_gp + 0x20134 + iVar10 * 4 + 2) & 0xfff) != *(uint *)(iVar22 + 0x30);
  }
  else {
    bVar5 = true;
  }
  iVar22 = unaff_gp + 0xd00 + param_1 * 0xc0;
  iVar10 = param_1 * 0xc0 + iVar20;
  FUN_ram_02d10ba6(iVar22,iVar10,0xc0);
  puVar12 = (undefined4 *)FUN_ram_02d10ba6(iVar10,param_3,0xc0);
  uVar18 = puVar12[1];
  uVar17 = puVar12[2];
  cVar4 = *(char *)((int)param_3 + 0x25);
  uVar13 = *puVar12;
  *(undefined4 *)(iVar22 + 0x2c) = uVar18;
  *(undefined4 *)(iVar22 + 0x30) = uVar17;
  *(undefined4 *)(iVar22 + 0x28) = uVar13;
  if (cVar4 == '\0') {
    puVar12[0xb] = uVar18;
    puVar12[0xc] = uVar17;
    puVar12[10] = uVar13;
  }
  if (*(short *)(iVar20 + param_1 * 0xc0 + 0x62) == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] the <bitmap_width> of source video is zero\n",
                     "DRV_VPP_UpdateDisplayEx1",0xdb6);
  }
  if (*(short *)(iVar20 + param_1 * 0xc0 + 100) == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] the <bitmap_height> of source video is zero\n",
                     "DRV_VPP_UpdateDisplayEx1",0xdb8);
  }
  iVar10 = iVar20 + param_1 * 0xc0;
  uVar11 = (uint)*(ushort *)(iVar10 + 0x1c);
  local_f4._2_2_ = *(ushort *)(iVar10 + 0x1e);
  if ((uVar11 == 0x780) && (local_f4._2_2_ == 0x440)) {
    local_f4._2_2_ = 0x438;
  }
  if ((uVar15 == 2) || (iVar10 = 0, (*(uint *)(unaff_gp + 0x205d8 + param_1 * 0xc0) >> 5 & 1) != 0))
  {
    if ((*(char *)(unaff_gp + 0x204c0) == '\x01') &&
       (iVar10 = iVar20 + param_1 * 0xc0, *(short *)(iVar10 + 0x62) == 0x2d0)) {
      sVar8 = *(short *)(iVar10 + 100);
      if (sVar8 == 0x1e0) {
        iVar10 = *(int *)(unaff_gp + 0x204c4);
      }
      else {
        if (sVar8 != 0x240) goto LAB_ram_02e3e978;
        iVar10 = *(int *)(unaff_gp + 0x204c8);
      }
      iVar10 = iVar10 * (uint)(-1 < iVar10);
    }
    else {
LAB_ram_02e3e978:
      iVar10 = 0;
    }
  }
  uVar2 = (int)(uVar11 * (100 - iVar10)) / 100;
  uVar3 = (int)((100 - iVar10) * (uint)local_f4._2_2_) / 100;
  uVar6 = (undefined2)uVar3;
  local_f8 = CONCAT22((short)((int)((uint)local_f4._2_2_ - (uVar3 & 0xffff)) / 2),
                      (short)((int)(uVar11 - (uVar2 & 0xffff)) / 2));
  iVar10 = iVar20 + param_1 * 0xc0;
  puVar14 = (uint *)(iVar10 + 0x62);
  local_fc = *puVar14;
  local_f4 = CONCAT22(uVar6,(short)uVar2);
  if ((param_2 == 1) || (iVar9 == 1)) {
    sVar8 = *(short *)puVar14 + 0x7f;
    local_fc = CONCAT22(*(undefined2 *)(iVar10 + 100),sVar8) & 0xffffff80;
    local_f4 = CONCAT22(uVar6,sVar8) & 0xffffff80;
  }
  puVar14 = (uint *)(unaff_gp + 0x878 + param_1 * 0xc);
  *puVar14 = local_fc;
  puVar14[1] = local_f8;
  puVar14[2] = local_f4;
  FUN_ram_02e3b4f4(param_1,&local_fc);
  iVar9 = unaff_gp + 0x894 + param_1 * 0x30;
  cVar4 = *(char *)(iVar20 + param_1 * 0xc0 + 0x5e);
  uVar11 = *(uint *)(iVar9 + 0x28) & 0xfffff3ff;
  *(uint *)(iVar9 + 0x28) = uVar11;
  if (cVar4 != '\0') {
    if (cVar4 == '\x01') {
      uVar11 = uVar11 | 0x400;
    }
    else {
      if (cVar4 != '\x02') {
        FUN_ram_02e6869e("[Disp][%s:%d] Invalid \'frame color type\' = %d \n",
                         "DRV_VPP_UpdateDisplayEx1",0xdf6);
        goto LAB_ram_02e3e6fa;
      }
      uVar11 = uVar11 | 0x800;
    }
    *(uint *)(iVar9 + 0x28) = uVar11;
  }
LAB_ram_02e3e6fa:
  if (((((bVar7) || (bVar1)) || (*piVar23 != 0)) ||
      ((bVar5 || (*(char *)(iVar20 + param_1 * 0xc0 + 0x34) != '\0')))) ||
     ((*(int *)(unaff_gp + 0x203ac) != 0 || (*(int *)(unaff_gp + 0xa70) == 4)))) {
    if (*(char *)(unaff_gp + 0x874 + param_1) == '\0') {
      FUN_ram_02e3c950(param_1,0,param_4);
    }
    if (*piVar23 != 0) {
      *piVar23 = 0;
    }
  }
  if ((uVar15 == 0) && (*(char *)(unaff_gp + 0x874 + param_1) == '\0')) {
    iVar9 = *(int *)(unaff_gp + 0xa14 + param_1 * 4);
    if ((iVar9 != 0) && (iVar10 = iVar21 + param_1 * 0x78, *(int *)(iVar10 + 8) != iVar9)) {
      *(int *)(iVar10 + 8) = iVar9;
    }
    iVar9 = *(int *)(unaff_gp + 0xa0c + param_1 * 4);
    if ((iVar9 != 0) && (iVar10 = iVar21 + param_1 * 0x78, *(int *)(iVar10 + 4) != iVar9)) {
      *(int *)(iVar10 + 4) = iVar9;
    }
  }
  uVar15 = *(uint *)(iVar21 + param_1 * 0x78 + 8);
  if (((local_fc & 0xffff) != (uVar15 & 0x1fff)) || (local_fc >> 0x10 != (uVar15 >> 0x10 & 0x1fff)))
  {
    iVar21 = iVar21 + param_1 * 0x78;
    if (bVar7) {
      uVar13 = *(undefined4 *)(iVar21 + 4);
    }
    else {
      uVar13 = 0;
    }
    *(undefined4 *)(iVar21 + 0xc) = uVar13;
  }
  if (param_1 == 0) {
    iVar9 = *(int *)(unaff_gp + 0x204cc);
  }
  else {
    iVar9 = *(int *)(unaff_gp + 0x204d0);
  }
  if (((iVar9 == 1) && (*(char *)(iVar19 + param_1 * 0x18 + 1) != '\0')) &&
     (*(char *)(unaff_gp + -0x1ecf0) != '\0')) {
    FUN_ram_02e39908(param_1);
  }
  if (bVar7) {
    *(undefined1 *)(iVar19 + param_1 * 0x18 + 1) = 2;
    *(undefined1 *)(iVar20 + param_1 * 0xc0 + 0x24) = 0;
  }
  iVar19 = iVar19 + param_1 * 0x18;
  *(undefined1 *)(iVar19 + 5) = 1;
  *(undefined1 *)(iVar19 + 3) = 1;
  return 0;
}
