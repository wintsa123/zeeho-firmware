// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02e26404、FUN_ram_02e2635e、FUN_ram_02ddbd6c、FUN_ram_02d1b4fc，使用字符串 "PANEL_LVDS_8BIT_HSD080IFW1_A_init"，并访问全局量 LAB_ram_02e28ad4，按多分支选择处理路径。
// 名称：FUN_ram_02e2764c
// 地址：0x2e2764c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2764c(void)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  int unaff_gp;
  char local_75;
  uint local_74;
  char local_70 [64];

  iVar4 = FUN_ram_02e34840();
  *(int *)(unaff_gp + 0x7c0) = iVar4;
  if (iVar4 == 0) {
    return 1;
  }
  (**(code **)(iVar4 + 0x14c))(FUN_ram_02e2a1e2,*(code **)(iVar4 + 0x14c));
  pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x440);
  (*pcVar8)(1,pcVar8);
  local_75 = '\0';
  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    iVar4 = 0;
    iVar9 = 0;
LAB_ram_02e28ad4:
    uVar11 = 0xffffffff;
    goto LAB_ram_02e28ada;
  }
  iVar9 = *(int *)(unaff_gp + 0x7bc);
  iVar4 = FUN_ram_02e26404(iVar9);
  if ((iVar4 != 0) || (*(undefined1 *)(unaff_gp + 0x7b4) = 1, iVar9 == 0)) {
    iVar9 = FUN_ram_02e2635e();
  }
  iVar4 = FUN_ram_02ddbd6c(6);
  if (iVar9 != iVar4) {
    iVar4 = FUN_ram_02d1b4fc(0x5e4);
    if (iVar4 == 0) goto LAB_ram_02e28ad4;
    FUN_ram_02d10b6c(iVar4,0,0x5e4);
    FUN_ram_02e6c14e(iVar4,"PANEL_LVDS_8BIT_HSD080IFW1_A_init",0x3f);
    *(undefined1 *)(iVar4 + 0x40) = 5;
    *(byte *)(iVar4 + 0x42) = *(byte *)(iVar4 + 0x42) | 1;
    *(undefined1 *)(iVar4 + 0x48) = 0x40;
    *(undefined1 *)(iVar4 + 0x4a) = 0;
    *(undefined1 *)(iVar4 + 0x4d) = 0;
    *(undefined1 *)(iVar4 + 0x55) = 0;
    *(undefined1 *)(iVar4 + 0x57) = 0;
    *(undefined1 *)(iVar4 + 0x49) = 5;
    *(undefined1 *)(iVar4 + 0x58) = 0xbd;
    *(undefined1 *)(iVar4 + 0x4b) = 4;
    *(undefined1 *)(iVar4 + 0x4e) = 4;
    *(undefined1 *)(iVar4 + 0x5a) = 0x78;
    *(undefined1 *)(iVar4 + 0x4f) = 1;
    *(undefined1 *)(iVar4 + 0x69) = 0x10;
    *(undefined1 *)(iVar4 + 0x50) = 0x7b;
    *(undefined1 *)(iVar4 + 0x113) = 2;
    *(undefined1 *)(iVar4 + 0x51) = 2;
    *(undefined1 *)(iVar4 + 0x53) = 2;
    *(undefined1 *)(iVar4 + 0x114) = 3;
    *(undefined1 *)(iVar4 + 0x4c) = 0x14;
    *(undefined1 *)(iVar4 + 0x52) = 0x58;
    *(undefined1 *)(iVar4 + 0x54) = 6;
    *(undefined1 *)(iVar4 + 0x56) = 0x14;
    *(undefined1 *)(iVar4 + 0x59) = 6;
    *(undefined1 *)(iVar4 + 0x5b) = 6;
    *(undefined1 *)(iVar4 + 0x6a) = 0;
    *(undefined1 *)(iVar4 + 0x5c) = 1;
    *(undefined1 *)(iVar4 + 0x6b) = 0;
    *(undefined1 *)(iVar4 + 0xec) = 1;
    *(undefined1 *)(iVar4 + 0x111) = 0;
    *(undefined1 *)(iVar4 + 0x112) = 1;
    *(undefined1 *)(iVar4 + 0x115) = 4;
LAB_ram_02e27b4c:
    iVar6 = FUN_ram_02e34868();
    if ((iVar6 != 0) && (*(char *)(iVar4 + 0x40) == '\x05')) {
      *(undefined1 *)(iVar4 + 0x40) = 0;
      FUN_ram_02e6869e("[TCON][%s:%d] IC unsupport LVDS panel.\n","_panel_probe",0x6ae);
    }
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x23c);
    (*pcVar8)(&local_75,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xe8);
    (*pcVar8)(*(undefined2 *)(iVar4 + 0x48),*(undefined2 *)(iVar4 + 0x50),
              *(undefined2 *)(iVar4 + 0x4a),*(undefined2 *)(iVar4 + 0x52),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xf4);
    (*pcVar8)(*(undefined2 *)(iVar4 + 0x4c),*(undefined2 *)(iVar4 + 0x4e),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xfc);
    (*pcVar8)(*(undefined2 *)(iVar4 + 0x54),*(undefined2 *)(iVar4 + 0x56),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x18c);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) >> 4 & 3,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x194);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) >> 6,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x114);
    (*pcVar8)(*(undefined1 *)(iVar4 + 0x40),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x11c);
    (*pcVar8)(*(undefined1 *)(iVar4 + 0x69),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x104);
    (*pcVar8)(0,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c0);
    (*pcVar8)(*(byte *)(iVar4 + 0x43) & 1,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c8);
    (*pcVar8)(*(byte *)(iVar4 + 0x43) >> 1 & 3,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 300);
    (*pcVar8)(0,*(byte *)(iVar4 + 0x6c) >> 4,*(undefined1 *)(iVar4 + 0x6d),
              *(undefined1 *)(iVar4 + 0x6e),*(undefined1 *)(iVar4 + 0x6f),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 300);
    (*pcVar8)(1,*(byte *)(iVar4 + 0x80) >> 4,*(undefined1 *)(iVar4 + 0x81),
              *(undefined1 *)(iVar4 + 0x82),*(undefined1 *)(iVar4 + 0x83),pcVar8);
    (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x124))
              (0,*(byte *)(iVar4 + 0x6c) & 0xf,*(undefined4 *)(iVar4 + 0x70),
               *(undefined4 *)(iVar4 + 0x74),*(undefined4 *)(iVar4 + 0x78),
               *(undefined4 *)(iVar4 + 0x7c));
    (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x124))
              (1,*(byte *)(iVar4 + 0x80) & 0xf,*(undefined4 *)(iVar4 + 0x84),
               *(undefined4 *)(iVar4 + 0x88),*(undefined4 *)(iVar4 + 0x8c),
               *(undefined4 *)(iVar4 + 0x90));
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1ac);
    (*pcVar8)(0,*(undefined1 *)(iVar4 + 0x94),*(undefined1 *)(iVar4 + 0x95),
              *(undefined4 *)(iVar4 + 0x98),*(undefined4 *)(iVar4 + 0x9c),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1ac);
    (*pcVar8)(1,*(undefined1 *)(iVar4 + 0xa0),*(undefined1 *)(iVar4 + 0xa1),
              *(undefined4 *)(iVar4 + 0xa4),*(undefined4 *)(iVar4 + 0xa8),pcVar8);
    if (*(char *)(iVar4 + 0x40) == '\x06') {
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b8);
      (*pcVar8)(*(undefined1 *)(iVar4 + 0xac),*(undefined4 *)(iVar4 + 0xb0),
                *(undefined4 *)(iVar4 + 0xb4),pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1d0);
      (*pcVar8)(*(undefined2 *)(iVar4 + 0xec),*(undefined2 *)(iVar4 + 0xee),
                *(undefined2 *)(iVar4 + 0xf0),*(undefined2 *)(iVar4 + 0xf2),
                *(undefined2 *)(iVar4 + 0xf4),pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1d8);
      (*pcVar8)(*(undefined2 *)(iVar4 + 0xf6),*(undefined2 *)(iVar4 + 0xf8),
                *(undefined2 *)(iVar4 + 0xfa),*(undefined2 *)(iVar4 + 0xfc),
                *(undefined2 *)(iVar4 + 0xfe),pcVar8);
    }
    else if (*(char *)(iVar4 + 0x40) == '\x05') {
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x134);
      (*pcVar8)(*(undefined1 *)(iVar4 + 0xec),pcVar8);
    }
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x13c);
    (*pcVar8)(*(undefined2 *)(iVar4 + 0x58),*(undefined2 *)(iVar4 + 0x5a),pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x154);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) & 1,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x15c);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) >> 1 & 1,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x164);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) >> 2 & 1,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x16c);
    (*pcVar8)(*(byte *)(iVar4 + 0x42) >> 3 & 1,pcVar8);
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x144);
    bVar2 = *(char *)(iVar4 + 0x16c) != '\x01';
    if (bVar2) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined1 *)(iVar4 + 0x16d);
    }
    (*pcVar8)(!bVar2,uVar3,pcVar8);
    if (*(char *)(iVar4 + 0x178) != '\0') {
      if (*(char *)(iVar4 + 0x40) == '\x06') {
        FUN_ram_02e2747c(iVar4 + 0x178);
      }
      else {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xbb0);
        (*pcVar8)(iVar4 + 0x178,pcVar8);
      }
    }
    pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3dc);
    (*pcVar8)(*(undefined1 *)(iVar4 + 0x6b),pcVar8);
    if (local_75 == '\0') {
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x290);
      (*pcVar8)(1,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x238);
      (*pcVar8)(1,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x228);
      (*pcVar8)(1,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x220);
      (*pcVar8)(0,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3a4);
      (*pcVar8)(0,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1f8);
      (*pcVar8)(*(undefined1 *)(iVar4 + 0x5c),pcVar8);
      if (*(char *)(iVar4 + 0x5c) == '\x01') {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x210);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x5d),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x208);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x5e),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x200);
        uVar3 = *(undefined1 *)(iVar4 + 0x5f);
      }
      else {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x210);
        (*pcVar8)(0,pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x208);
        (*pcVar8)(0,pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x200);
        uVar3 = 0;
      }
      (*pcVar8)(uVar3,pcVar8);
      if (*(byte *)(iVar4 + 0x68) - 1 < 2) {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x418);
        (*pcVar8)(0,pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x260);
        uVar3 = *(undefined1 *)(iVar4 + 0x68);
      }
      else {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x260);
        if (*(byte *)(iVar4 + 0x68) - 3 < 2) {
          (*pcVar8)(0);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3f8);
          (*pcVar8)(*(byte *)(iVar4 + 0x66) >> 4 & 3,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x400);
          (*pcVar8)(*(byte *)(iVar4 + 0x66) >> 2 & 1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x408);
          (*pcVar8)(*(byte *)(iVar4 + 0x66) >> 1 & 1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x410);
          (*pcVar8)(*(byte *)(iVar4 + 0x66) & 1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x430);
          (*pcVar8)(1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x428);
          (*pcVar8)(*(char *)(iVar4 + 0x68) + -3,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x418);
          uVar3 = 1;
        }
        else {
          (*pcVar8)(0);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x418);
          uVar3 = 0;
        }
      }
      (*pcVar8)(uVar3,pcVar8);
      uVar3 = 0;
      if (*(char *)(iVar4 + 0x40) != '\x05') {
        uVar3 = *(undefined1 *)(iVar4 + 0x69);
      }
      FUN_ram_02e264e0(*(byte *)(iVar9 + 4) >> 2 & 1,*(char *)(iVar4 + 0x40),
                       *(undefined1 *)(iVar4 + 0x5c),uVar3,*(undefined1 *)(iVar4 + 0x110));
      cVar1 = *(char *)(iVar4 + 0x40);
      iVar6 = *(int *)(unaff_gp + 0x7c0);
      if (cVar1 == '\0') {
        (**(code **)(iVar6 + 0x218))(*(undefined1 *)(iVar4 + 0x6a),*(code **)(iVar6 + 0x218));
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0xe4),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2d8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0xe7),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0xe5),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c8);
        uVar3 = *(undefined1 *)(iVar4 + 0xe6);
LAB_ram_02e2822c:
        (*pcVar8)(uVar3,pcVar8);
      }
      else {
        if (cVar1 == '\x03') {
          (**(code **)(iVar6 + 0x3a4))(1,*(code **)(iVar6 + 0x3a4));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3d4);
          (*pcVar8)(1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x358);
          (*pcVar8)(*(byte *)(iVar4 + 0x6a) >> 4,*(byte *)(iVar4 + 0x6a) & 0xf,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x360);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x67),pcVar8);
          cVar1 = *(char *)(iVar4 + 0x6b);
          if ((cVar1 == '\x03') || (cVar1 == '\x02')) {
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3cc);
            (*pcVar8)(cVar1,pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3c4);
            (*pcVar8)(cVar1,pcVar8);
          }
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a0);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe4),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3b4);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe6),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3bc);
          uVar3 = *(undefined1 *)(iVar4 + 0xe5);
          goto LAB_ram_02e2822c;
        }
        if (cVar1 == '\x05') {
          (**(code **)(iVar6 + 0x44))(1,*(code **)(iVar6 + 0x44));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x218);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x6a),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x28);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe4),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7e4);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe7),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7f4);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe6),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7fc);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe5),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x80c);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0xe8),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x804);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x110),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x84c);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x111),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x854);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x112),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x85c);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x113),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x864);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x114),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x86c);
          (*pcVar8)(*(undefined1 *)(iVar4 + 0x115),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3c);
          uVar3 = 0;
          if (*(char *)(iVar4 + 0x110) != '\0') {
            (*pcVar8)(1);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x874);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x116),pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x87c);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x117),pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x884);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x118),pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x88c);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x119),pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x894);
            uVar3 = *(undefined1 *)(iVar4 + 0x11a);
          }
          (*pcVar8)(uVar3,pcVar8);
          FUN_ram_02e270f8(iVar4);
        }
        else if (cVar1 == '\x06') {
          (**(code **)(iVar6 + 0x218))(*(undefined1 *)(iVar4 + 0x6a),*(code **)(iVar6 + 0x218));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a0);
          (*pcVar8)(0,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2d8);
          (*pcVar8)(0,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c0);
          (*pcVar8)(0,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c8);
          (*pcVar8)(0,pcVar8);
          FUN_ram_02e272d6(*(undefined1 *)(iVar4 + 0xe4),*(undefined1 *)(iVar4 + 0x44),
                           *(undefined1 *)(iVar4 + 0x115),*(undefined1 *)(iVar4 + 0x111),
                           *(undefined1 *)(iVar4 + 0x112),*(undefined1 *)(iVar4 + 0x113),
                           *(undefined1 *)(iVar4 + 0x114),*(undefined1 *)(iVar4 + 0x100));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa18);
          (*pcVar8)(1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b4);
          (*pcVar8)(0,pcVar8);
          FUN_ram_02e274c6();
        }
      }
      if (((*(byte *)(iVar4 + 0x69) >> 4 & 1) == 0) && (*(byte *)(iVar4 + 0x40) < 7)) {
        switch(*(byte *)(iVar4 + 0x40)) {
        default:
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x230);
          (*pcVar8)(1,pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x340);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xb8),*(undefined2 *)(iVar4 + 0xba),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x338);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xbc),*(undefined2 *)(iVar4 + 0xbe),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x308);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xc4),*(undefined2 *)(iVar4 + 0xc6),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 800);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xc4),*(undefined2 *)(iVar4 + 0xc6),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x310);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xc0),*(undefined2 *)(iVar4 + 0xc2),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x328);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0xc0),*(undefined2 *)(iVar4 + 0xc2),pcVar8);
          break;
        case 1:
        case 2:
        case 4:
          break;
        case 6:
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x230);
          (*pcVar8)(1,pcVar8);
        }
      }
      iVar6 = *(int *)(unaff_gp + 0x7c0);
      cVar1 = *(char *)(iVar4 + 0x40);
      if (*(char *)(iVar4 + 0x16c) == '\x01') {
        if (cVar1 == '\x05') {
          (**(code **)(iVar6 + 0x4c))(*(undefined1 *)(iVar4 + 0x16e),*(code **)(iVar6 + 0x4c));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x54);
        }
        else {
          if (cVar1 != '\x06') {
            (**(code **)(iVar6 + 0x5c))(*(undefined1 *)(iVar4 + 0x16e),*(code **)(iVar6 + 0x5c));
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 100);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x16f),pcVar8);
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb6c);
            (*pcVar8)(*(undefined1 *)(iVar4 + 0x170),pcVar8);
            FUN_ram_02e34850(10,*(undefined1 *)(iVar4 + 0x171));
            if ((*(byte *)(iVar4 + 0x69) & 0xef) != 1) {
              FUN_ram_02e34850(9,*(undefined1 *)(iVar4 + 0x172));
            }
            if (*(char *)(iVar4 + 0x5c) != '\x01') goto LAB_ram_02e286f6;
            pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
            (*pcVar8)(local_70,pcVar8);
            if (local_70[0] == '\x01') {
              FUN_ram_02e34850(0xb,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0xc,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0xd,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0xe,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0xf,*(undefined1 *)(iVar4 + 0x173));
              uVar11 = 0x10;
            }
            else {
              if (local_70[0] != '\x02') goto LAB_ram_02e286f6;
              FUN_ram_02e34850(0x21,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0x22,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0x23,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0x24,*(undefined1 *)(iVar4 + 0x173));
              FUN_ram_02e34850(0x25,*(undefined1 *)(iVar4 + 0x173));
              uVar11 = 0x26;
            }
            uVar3 = *(undefined1 *)(iVar4 + 0x173);
LAB_ram_02e286f2:
            FUN_ram_02e34850(uVar11,uVar3);
            goto LAB_ram_02e286f6;
          }
          (**(code **)(iVar6 + 0xadc))(*(undefined1 *)(iVar4 + 0x16e),*(code **)(iVar6 + 0xadc));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaec);
        }
        uVar3 = *(undefined1 *)(iVar4 + 0x16f);
LAB_ram_02e28524:
        (*pcVar8)(uVar3,pcVar8);
      }
      else {
        if (cVar1 == '\x05') {
          (**(code **)(iVar6 + 0x4c))(2,*(code **)(iVar6 + 0x4c));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x54);
          uVar3 = 2;
          goto LAB_ram_02e28524;
        }
        if (cVar1 == '\x06') {
          (**(code **)(iVar6 + 0xadc))(4,*(code **)(iVar6 + 0xadc));
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaec);
          uVar3 = 3;
          goto LAB_ram_02e28524;
        }
        (**(code **)(iVar6 + 0x5c))(3,*(code **)(iVar6 + 0x5c));
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 100);
        (*pcVar8)(3,pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb6c);
        (*pcVar8)(3,pcVar8);
        FUN_ram_02e34850(10,3);
        if ((*(byte *)(iVar4 + 0x69) & 0xef) != 1) {
          FUN_ram_02e34850(9,3);
        }
        if (*(char *)(iVar4 + 0x5c) == '\x01') {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
          (*pcVar8)(local_70,pcVar8);
          if (local_70[0] == '\x01') {
            FUN_ram_02e34850(0xb,3);
            FUN_ram_02e34850(0xc,3);
            FUN_ram_02e34850(0xd,3);
            FUN_ram_02e34850(0xe,3);
            FUN_ram_02e34850(0xf,3);
            uVar11 = 0x10;
          }
          else {
            if (local_70[0] != '\x02') goto LAB_ram_02e286f6;
            FUN_ram_02e34850(0x21,3);
            FUN_ram_02e34850(0x22,3);
            FUN_ram_02e34850(0x23,3);
            FUN_ram_02e34850(0x24,3);
            FUN_ram_02e34850(0x25,3);
            uVar11 = 0x26;
          }
          uVar3 = 3;
          goto LAB_ram_02e286f2;
        }
      }
LAB_ram_02e286f6:
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5d8);
      if (*(char *)(iVar4 + 0x138) == '\0') {
        (*pcVar8)();
      }
      else {
        (*pcVar8)(1);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5f0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x13c),*(undefined1 *)(iVar4 + 0x13d),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5f8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x13e),*(undefined1 *)(iVar4 + 0x13f),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x600);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x140),*(undefined1 *)(iVar4 + 0x141),pcVar8);
        if (*(char *)(iVar4 + 0x13b) == '\0') {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x608);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x144),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x610);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x146),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x618);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x148),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x620);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x14a),pcVar8);
        }
        else {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x698);
          (*pcVar8)(pcVar8);
        }
      }
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5e0);
      if (*(char *)(iVar4 + 0x139) == '\0') {
        (*pcVar8)();
      }
      else {
        (*pcVar8)(1);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x628);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x14c),*(undefined1 *)(iVar4 + 0x14d),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x630);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x14e),*(undefined1 *)(iVar4 + 0x14f),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x638);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x150),*(undefined1 *)(iVar4 + 0x151),pcVar8);
        if (*(char *)(iVar4 + 0x13b) == '\0') {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x640);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x154),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x648);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x156),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x650);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x158),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x658);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x15a),pcVar8);
        }
        else {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x69c);
          (*pcVar8)(pcVar8);
        }
      }
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5e8);
      if (*(char *)(iVar4 + 0x13a) == '\0') {
        (*pcVar8)();
      }
      else {
        (*pcVar8)(1);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x660);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x15c),*(undefined1 *)(iVar4 + 0x15d),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x668);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x15e),*(undefined1 *)(iVar4 + 0x15f),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x670);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x160),*(undefined1 *)(iVar4 + 0x161),pcVar8);
        if (*(char *)(iVar4 + 0x13b) == '\0') {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x678);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x164),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x680);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x166),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x688);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x168),pcVar8);
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x690);
          (*pcVar8)(*(undefined2 *)(iVar4 + 0x16a),pcVar8);
        }
        else {
          pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6a0);
          (*pcVar8)(pcVar8);
        }
      }
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4a0);
      if (*(char *)(iVar4 + 0x11c) == '\x01') {
        (*pcVar8)();
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4b8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x120),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4b0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x121),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4a8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x122),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4d0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x123),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4c8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x124),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4c0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x125),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4e8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x126),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4e0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x127),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4d8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x128),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x500);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x129),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4f8);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x12a),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4f0);
        (*pcVar8)(*(undefined1 *)(iVar4 + 299),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x518);
        (*pcVar8)(*(undefined1 *)(iVar4 + 300),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x510);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x12d),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x508);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x12e),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x530);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x12f),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x528);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x130),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x520);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x131),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x548);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x132),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x540);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x133),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x538);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x134),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x560);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x135),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x558);
        (*pcVar8)(*(undefined1 *)(iVar4 + 0x136),pcVar8);
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x550);
        uVar3 = *(undefined1 *)(iVar4 + 0x137);
      }
      else {
        uVar3 = 0;
      }
      (*pcVar8)(uVar3,pcVar8);
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 900);
      (*pcVar8)(0,pcVar8);
      if ((*(char *)(iVar4 + 0x178) != '\0') && (*(char *)(iVar4 + 0x40) != '\x06')) {
        pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xbac);
        (*pcVar8)(0,pcVar8);
      }
      pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x454);
      (*pcVar8)(0xe0fff < (int)((uint)*(ushort *)(iVar4 + 0x52) * (uint)*(ushort *)(iVar4 + 0x4a)),
                pcVar8);
    }
    uVar11 = 0;
    goto LAB_ram_02e28ada;
  }
  if (iVar9 == 0) {
LAB_ram_02e27a32:
    iVar4 = 0;
  }
  else {
    if (*(char *)(unaff_gp + 0x7b4) == '\x01') {
LAB_ram_02e27a30:
      if (iVar9 == 0) goto LAB_ram_02e27a32;
    }
    else {
      *(undefined1 *)(unaff_gp + 0x7b4) = 1;
      iVar4 = FUN_ram_02ddc4a2("panel_part",&local_74);
      bVar7 = *(byte *)(iVar9 + 4) & 7;
      if (iVar4 == 0) {
        bVar7 = bVar7 | (byte)(local_74 << 3);
      }
      *(byte *)(iVar9 + 4) = bVar7;
      iVar4 = FUN_ram_02ddc4a2("pullLow_DataPin",&local_74);
      if (iVar4 == 0) {
        bVar7 = *(byte *)(iVar9 + 4) & 0xfb | (byte)((local_74 & 1) << 2);
      }
      else {
        bVar7 = *(byte *)(iVar9 + 4) & 0xfb;
      }
      *(byte *)(iVar9 + 4) = bVar7;
      if ((*(byte *)(iVar9 + 4) >> 1 & 1) == 0) goto LAB_ram_02e27a30;
      iVar4 = FUN_ram_02ddc4a2("backlight_mode",&local_74);
      bVar7 = *(byte *)(iVar9 + 5) & 0xf;
      if (iVar4 == 0) {
        bVar7 = bVar7 | (byte)(local_74 << 4);
      }
      *(byte *)(iVar9 + 5) = bVar7;
      iVar4 = FUN_ram_02ddc4a2("backlight_sel",&local_74);
      if (iVar4 == 0) {
        uVar3 = (undefined1)local_74;
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(iVar9 + 6) = uVar3;
      iVar4 = FUN_ram_02ddc4a2("pwm_default",&local_74);
      if (iVar4 == 0) {
        uVar3 = (undefined1)local_74;
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(iVar9 + 7) = uVar3;
      iVar4 = FUN_ram_02ddc4a2("pwm_min",&local_74);
      if (iVar4 == 0) {
        uVar3 = (undefined1)local_74;
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(iVar9 + 8) = uVar3;
      iVar4 = FUN_ram_02ddc4a2("pwm_max",&local_74);
      if (iVar4 == 0) {
        uVar3 = (undefined1)local_74;
      }
      else {
        uVar3 = 0;
      }
      iVar4 = 0;
      *(undefined1 *)(iVar9 + 9) = uVar3;
      puVar12 = (undefined1 *)(iVar9 + 0x30);
      do {
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_dd_%d_en",iVar4);
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          *puVar12 = 0;
        }
        else {
          *puVar12 = (char)local_74;
        }
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_dd_%d_freq",iVar4);
        iVar10 = iVar9 + (iVar4 + 0xc) * 4;
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          *(undefined1 *)(iVar10 + 2) = 0;
          *(undefined1 *)(iVar10 + 3) = 0;
        }
        else {
          *(char *)(iVar10 + 2) = (char)local_74;
          *(char *)(iVar10 + 3) = (char)(local_74 >> 8);
        }
        iVar4 = iVar4 + 1;
        puVar12 = puVar12 + 4;
      } while (iVar4 != 4);
      iVar4 = 0;
      puVar12 = (undefined1 *)(iVar9 + 0x43);
      do {
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_%d_en",iVar4);
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          puVar12[-3] = 0;
        }
        else {
          puVar12[-3] = (char)local_74;
        }
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_%d_bypass",iVar4);
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          puVar12[-2] = 0;
        }
        else {
          puVar12[-2] = (char)local_74;
        }
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_%d_dd_sel",iVar4);
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          puVar12[-1] = 0;
        }
        else {
          puVar12[-1] = (char)local_74;
        }
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"pwm_%d_duty",iVar4);
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          *puVar12 = 0;
        }
        else {
          *puVar12 = (char)local_74;
        }
        iVar4 = iVar4 + 1;
        puVar12 = puVar12 + 4;
      } while (iVar4 != 4);
      iVar4 = 0;
      pcVar13 = (char *)(iVar9 + 0x10);
      do {
        iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"power_%d_en",iVar4);
        iVar10 = iVar4 + 8;
        if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
          iVar6 = iVar9 + iVar10 * 2;
          bVar7 = *(byte *)(iVar6 + 1) | 0xf;
        }
        else {
          iVar6 = iVar9 + iVar10 * 2;
          bVar7 = (byte)local_74 & 0xf | *(byte *)(iVar6 + 1) & 0xf0;
        }
        *(byte *)(iVar6 + 1) = bVar7;
        if ((*(byte *)(iVar9 + iVar10 * 2 + 1) & 0xf) < 3) {
          iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"power_%d_pin",iVar4);
          if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
            *pcVar13 = '\0';
          }
          else {
            *pcVar13 = (char)local_74;
          }
          iVar6 = FUN_ram_02e6a3d8(local_70,0x40,"power_%d_pot",iVar4);
          if ((iVar6 < 0) || (iVar6 = FUN_ram_02ddc4a2(local_70,&local_74), iVar6 != 0)) {
            iVar6 = iVar9 + iVar10 * 2;
            bVar7 = *(byte *)(iVar6 + 1) & 0xef;
          }
          else {
            iVar6 = iVar9 + iVar10 * 2;
            bVar7 = *(byte *)(iVar6 + 1) & 0xef | (byte)((local_74 & 1) << 4);
          }
          *(byte *)(iVar6 + 1) = bVar7;
          if (*pcVar13 != '\0') {
            bVar7 = *(byte *)(iVar9 + iVar10 * 2 + 1);
            FUN_ram_02e26466((char)((int)((uint)bVar7 << 0x1c) >> 0x1c),*pcVar13,bVar7 >> 4 & 1);
          }
        }
        iVar4 = iVar4 + 1;
        pcVar13 = pcVar13 + 2;
      } while (iVar4 != 0x10);
    }
    uVar5 = (uint)(*(byte *)(iVar9 + 4) >> 3);
    if (0x1d < uVar5) goto LAB_ram_02e27a32;
    iVar4 = iVar9 + uVar5 * 0x5e4 + 0x60;
    if ((iVar4 != 0) && (iVar6 = FUN_ram_02e6c11e(iVar4,"PANEL",5), iVar6 == 0))
    goto LAB_ram_02e27b4c;
  }
  uVar11 = 1;
LAB_ram_02e28ada:
  iVar6 = FUN_ram_02ddbd6c(6);
  if ((iVar9 != iVar6) && (iVar4 != 0)) {
    FUN_ram_02d1b5ec(iVar4);
  }
  pcVar8 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5d4);
  (*pcVar8)(pcVar8);
  return uVar11;
}
