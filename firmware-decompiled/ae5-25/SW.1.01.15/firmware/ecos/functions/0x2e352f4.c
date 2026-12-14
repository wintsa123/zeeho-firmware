// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02ddc4a2、FUN_ram_02e352d6、FUN_ram_02ddc56c、FUN_ram_02e6869e，使用字符串 "UI_width"，并访问全局量 LAB_ram_02e354e2，根据条件分支处理。
// 名称：FUN_ram_02e352f4
// 地址：0x2e352f4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e352f4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_gp;
  undefined1 auStack_148 [124];
  undefined1 *local_cc;
  uint local_c4;
  uint local_c0 [6];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  uint local_90 [6];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint local_60 [6];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  do {
    if (*(char *)(unaff_gp + 0x20251) == '\x05') {
      FUN_ram_02d10b6c(local_c0,0,0x90);
      iVar4 = *(int *)(unaff_gp + 0x7f8);
      iVar2 = FUN_ram_02ddc4a2("UI_width",&local_c4);
      uVar3 = iVar4 << 0x1c;
      uVar8 = 0;
      if (iVar2 == 0) {
        uVar8 = local_c4;
      }
      iVar2 = FUN_ram_02ddc4a2("UI_height",&local_c4);
      uVar6 = 0;
      if (iVar2 == 0) {
        uVar6 = local_c4;
      }
      iVar2 = FUN_ram_02ddc4a2("fb0_cfg",&local_c4);
      if (iVar2 == 0) {
        uVar7 = uVar3 | local_c4 << 8;
      }
      else {
        uVar7 = uVar3;
      }
      uVar11 = 0xe;
      if ((uVar7 >> 0x1a & 1) != 0) {
        uVar11 = FUN_ram_02e352d6(uVar7 >> 0x14 & 0xf);
      }
      iVar2 = FUN_ram_02ddc4a2("UI1_width",&local_c4);
      if (iVar2 == 0) {
        uVar10 = local_c4;
      }
      else {
        uVar10 = uVar8;
      }
      iVar2 = FUN_ram_02ddc4a2("UI1_height",&local_c4);
      if (iVar2 == 0) {
        uVar5 = local_c4;
      }
      else {
        uVar5 = uVar6;
      }
      iVar2 = FUN_ram_02ddc4a2("fb1_cfg",&local_c4);
      uVar1 = uVar7;
      if (iVar2 == 0) {
        uVar1 = local_c4;
      }
      uVar1 = uVar1 << 8;
      if ((uVar1 & 0x4000000) == 0) {
        local_78 = 4;
      }
      else {
        local_78 = FUN_ram_02e352d6((uVar1 & 0xf00000) >> 0x14);
      }
      local_90[0] = 1;
      local_90[4] = 2;
      local_74 = 5;
      local_c0[2] = uVar8;
      local_c0[3] = uVar6;
      local_c0[5] = uVar7;
      local_a8 = uVar11;
      local_90[2] = uVar10;
      local_90[3] = uVar5;
      local_90[5] = uVar3 | uVar1;
LAB_ram_02e354e2:
      *(undefined4 *)(unaff_gp + 0x202f0) = 2;
      *(undefined4 *)(unaff_gp + 0x202f4) = 0xffffffff;
      *(uint *)(unaff_gp + 0x202f8) = local_c0[2];
      *(uint *)(unaff_gp + 0x202fc) = local_c0[3];
      *(undefined4 *)(unaff_gp + 0x20300) = 2;
      *(uint *)(unaff_gp + 0x20304) = local_c0[5];
      *(undefined4 *)(unaff_gp + 0x20308) = local_a8;
      *(undefined4 *)(unaff_gp + 0x2030c) = 5;
      *(undefined4 *)(unaff_gp + 0x20310) = uStack_a0;
      *(undefined4 *)(unaff_gp + 0x20314) = uStack_9c;
      *(undefined4 *)(unaff_gp + 0x20318) = local_98;
      *(undefined4 *)(unaff_gp + 0x2031c) = uStack_94;
      *(uint *)(unaff_gp + 0x20320) = local_90[0];
      *(undefined4 *)(unaff_gp + 0x20324) = 0xffffffff;
      *(uint *)(unaff_gp + 0x20328) = local_90[2];
      *(uint *)(unaff_gp + 0x2032c) = local_90[3];
      *(uint *)(unaff_gp + 0x20330) = local_90[4];
      *(uint *)(unaff_gp + 0x20334) = local_90[5];
      *(undefined4 *)(unaff_gp + 0x20338) = local_78;
      *(undefined4 *)(unaff_gp + 0x2033c) = local_74;
      *(undefined4 *)(unaff_gp + 0x20340) = local_70;
      *(undefined4 *)(unaff_gp + 0x20344) = uStack_6c;
      *(undefined4 *)(unaff_gp + 0x20348) = uStack_68;
      *(undefined4 *)(unaff_gp + 0x2034c) = uStack_64;
      *(uint *)(unaff_gp + 0x20350) = local_60[0];
      *(undefined4 *)(unaff_gp + 0x20354) = 0xffffffff;
      *(uint *)(unaff_gp + 0x20358) = local_60[2];
      *(uint *)(unaff_gp + 0x2035c) = local_60[3];
      *(uint *)(unaff_gp + 0x20360) = local_60[4];
      *(uint *)(unaff_gp + 0x20364) = local_60[5];
      *(undefined4 *)(unaff_gp + 0x20368) = local_48;
      *(undefined4 *)(unaff_gp + 0x2036c) = local_44;
      *(undefined4 *)(unaff_gp + 0x20370) = uStack_40;
      *(undefined4 *)(unaff_gp + 0x20374) = uStack_3c;
      *(undefined4 *)(unaff_gp + 0x20378) = uStack_38;
      *(undefined4 *)(unaff_gp + 0x2037c) = uStack_34;
      return;
    }
    uVar8 = 0;
    if (*(char *)(unaff_gp + 0x20251) != 'c') {
      FUN_ram_02d10b6c(local_c0,0,0x90);
      uVar3 = *(int *)(unaff_gp + 0x7f8) << 0x1c;
      iVar2 = FUN_ram_02ddc4a2("UI_width",&local_c4);
      if (iVar2 == 0) {
        uVar8 = local_c4;
      }
      iVar2 = FUN_ram_02ddc4a2("UI_height",&local_c4);
      uVar6 = 0;
      if (iVar2 == 0) {
        uVar6 = local_c4;
      }
      iVar2 = FUN_ram_02ddc4a2("fb0_cfg",&local_c4);
      if (iVar2 == 0) {
        uVar3 = uVar3 | local_c4 << 8;
      }
      if ((uVar3 >> 0x1a & 1) == 0) {
        local_a8 = 0xe;
      }
      else {
        local_a8 = FUN_ram_02e352d6(uVar3 >> 0x14 & 0xf);
      }
      local_c0[2] = uVar8;
      local_c0[3] = uVar6;
      local_c0[5] = uVar3;
      goto LAB_ram_02e354e2;
    }
    FUN_ram_02d10b6c(local_c0,0,0x90);
    local_cc = auStack_148;
    local_c0[1] = 0xffffffff;
    local_a4 = 5;
    local_90[1] = 0xffffffff;
    local_74 = 5;
    local_60[1] = 0xffffffff;
    local_44 = 5;
    local_c4 = 0;
    FUN_ram_02d10b6c(auStack_148,0,0x78);
    iVar2 = FUN_ram_02ddc56c("fb0_init",auStack_148,0x78);
    if (iVar2 == -1) {
      FUN_ram_02e6869e("[Disp][%s:%d] can\'t get fb0_init string. skip it!\n","_DISP_fb_cfg_init",
                       0x265);
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_ram_02e6c1d8(auStack_148,",",&local_c4);
      do {
        if (iVar2 == 0) {
          FUN_ram_02e6869e("[Disp][%s:%d] fb0_init parser error at %d.\n","_DISP_fb_cfg_init",0x278,
                           uVar8);
          iVar2 = 0;
          goto LAB_ram_02e355d0;
        }
        uVar3 = FUN_ram_02e6bf2e(iVar2,0,0);
        local_c0[uVar8] = uVar3;
        iVar2 = FUN_ram_02e6c1d8(local_c4,",",&local_c4);
        uVar8 = uVar8 + 1;
      } while (uVar8 != 6);
      if ((local_c0[5] & 0x4000000) == 0) {
        local_a8 = 0xe;
      }
      else {
        local_a8 = FUN_ram_02e352d6((local_c0[5] & 0xf00000) >> 0x14);
      }
      iVar2 = 1;
    }
LAB_ram_02e355d0:
    iVar4 = FUN_ram_02ddc56c("fb1_init",local_cc,0x78);
    if (iVar4 == -1) {
      FUN_ram_02e6869e("[Disp][%s:%d] can\'t get fb1_init string. skip it!\n","_DISP_fb_cfg_init",
                       0x284);
    }
    else {
      iVar4 = FUN_ram_02e6c1d8(local_cc,",",&local_c4);
      iVar9 = 0;
      do {
        if (iVar4 == 0) {
          FUN_ram_02e6869e("[Disp][%s:%d] fb1_init parser error at %d.\n","_DISP_fb_cfg_init",0x297,
                           iVar9);
          goto LAB_ram_02e35662;
        }
        uVar8 = FUN_ram_02e6bf2e(iVar4,0,0);
        local_90[iVar9] = uVar8;
        iVar9 = iVar9 + 1;
        iVar4 = FUN_ram_02e6c1d8(local_c4,",",&local_c4);
      } while (iVar9 != 6);
      if ((local_90[5] & 0x4000000) == 0) {
        local_78 = 0xe;
      }
      else {
        local_78 = FUN_ram_02e352d6((local_90[5] & 0xf00000) >> 0x14);
      }
      iVar2 = iVar2 + 1;
    }
LAB_ram_02e35662:
    iVar4 = FUN_ram_02ddc56c("fb2_init",local_cc,0x78);
    if (iVar4 == -1) {
      FUN_ram_02e6869e("[Disp][%s:%d] can\'t get fb2_init string. skip it!\n","_DISP_fb_cfg_init",
                       0x2a3);
    }
    else {
      iVar4 = FUN_ram_02e6c1d8(local_cc,",",&local_c4);
      iVar9 = 0;
      while (iVar4 != 0) {
        uVar8 = FUN_ram_02e6bf2e(iVar4,0,0);
        local_60[iVar9] = uVar8;
        iVar9 = iVar9 + 1;
        iVar4 = FUN_ram_02e6c1d8(local_c4,",",&local_c4);
        if (iVar9 == 6) {
          if ((local_60[5] >> 0x1a & 1) == 0) {
            local_48 = 0xe;
          }
          else {
            local_48 = FUN_ram_02e352d6(local_60[5] >> 0x14 & 0xf);
          }
          goto LAB_ram_02e35730;
        }
      }
      FUN_ram_02e6869e("[Disp][%s:%d] fb2_init parser error at %d.\n","_DISP_fb_cfg_init",0x2b6,
                       iVar9);
    }
    if (iVar2 != 0) {
LAB_ram_02e35730:
      *(uint *)(unaff_gp + 0x202f0) = local_c0[0];
      *(uint *)(unaff_gp + 0x202f4) = local_c0[1];
      *(uint *)(unaff_gp + 0x202f8) = local_c0[2];
      *(uint *)(unaff_gp + 0x202fc) = local_c0[3];
      *(uint *)(unaff_gp + 0x20300) = local_c0[4];
      *(uint *)(unaff_gp + 0x20304) = local_c0[5];
      *(undefined4 *)(unaff_gp + 0x20308) = local_a8;
      *(undefined4 *)(unaff_gp + 0x2030c) = local_a4;
      *(undefined4 *)(unaff_gp + 0x20310) = uStack_a0;
      *(undefined4 *)(unaff_gp + 0x20314) = uStack_9c;
      *(undefined4 *)(unaff_gp + 0x20318) = local_98;
      *(undefined4 *)(unaff_gp + 0x2031c) = uStack_94;
      *(uint *)(unaff_gp + 0x20320) = local_90[0];
      *(uint *)(unaff_gp + 0x20324) = local_90[1];
      *(uint *)(unaff_gp + 0x20328) = local_90[2];
      *(uint *)(unaff_gp + 0x2032c) = local_90[3];
      *(uint *)(unaff_gp + 0x20330) = local_90[4];
      *(uint *)(unaff_gp + 0x20334) = local_90[5];
      *(undefined4 *)(unaff_gp + 0x20338) = local_78;
      *(undefined4 *)(unaff_gp + 0x2033c) = local_74;
      *(undefined4 *)(unaff_gp + 0x20340) = local_70;
      *(undefined4 *)(unaff_gp + 0x20344) = uStack_6c;
      *(undefined4 *)(unaff_gp + 0x20348) = uStack_68;
      *(undefined4 *)(unaff_gp + 0x2034c) = uStack_64;
      *(uint *)(unaff_gp + 0x20350) = local_60[0];
      *(uint *)(unaff_gp + 0x20354) = local_60[1];
      *(uint *)(unaff_gp + 0x20358) = local_60[2];
      *(uint *)(unaff_gp + 0x2035c) = local_60[3];
      *(uint *)(unaff_gp + 0x20360) = local_60[4];
      *(uint *)(unaff_gp + 0x20364) = local_60[5];
      *(undefined4 *)(unaff_gp + 0x20368) = local_48;
      *(undefined4 *)(unaff_gp + 0x2036c) = local_44;
      *(undefined4 *)(unaff_gp + 0x20370) = uStack_40;
      *(undefined4 *)(unaff_gp + 0x20374) = uStack_3c;
      *(undefined4 *)(unaff_gp + 0x20378) = uStack_38;
      *(undefined4 *)(unaff_gp + 0x2037c) = uStack_34;
      return;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] ui_mode=%d flow has error.\n","_DISP_fb_cfg_init",0x2c3,
                     *(undefined1 *)(unaff_gp + 0x20251));
    *(undefined1 *)(unaff_gp + 0x20251) = 0;
  } while( true );
}
