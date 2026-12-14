// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c916、FUN_ram_02e3ec8c、FUN_ram_02e6869e、FUN_ram_02e40c8e、FUN_ram_02e3bf52，使用字符串 "[Disp][%s:%d] Invalid vpp module id: %d "，并访问全局量 LAB_ram_02e3f150，根据条件分支处理。
// 名称：FUN_ram_02e3f010
// 地址：0x2e3f010
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3f010(int param_1)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_gp;
  char local_39;
  int local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  iVar8 = unaff_gp + 0xa2c;
  iVar10 = iVar8 + param_1 * 0x18;
  uVar9 = *(uint *)(*(int *)(unaff_gp + 0xe94) + 8);
  if (*(int *)(unaff_gp + -0x1defc) == 0x600) {
    return 0;
  }
  if ((*(uint *)(*(int *)(unaff_gp + 0xe94) + 0x40) & 1) != 0) {
    return 0;
  }
  if (*(char *)(iVar10 + 3) == '\0') {
    return 8;
  }
  FUN_ram_02e3c916(&local_38,auStack_34,auStack_30,auStack_2c,auStack_28,auStack_24);
  if (*(char *)(iVar10 + 1) != '\0') {
    FUN_ram_02e3ec8c(param_1);
  }
  if (*(char *)(unaff_gp + 0x890 + param_1 * 2 + 1) != '\0') {
    if (param_1 == 0) {
      iVar10 = *(int *)(unaff_gp + 0xe94);
      local_39 = '\0';
      *(undefined4 *)(iVar10 + 0x300) = *(undefined4 *)(unaff_gp + 0x894);
      *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)(unaff_gp + 0x898);
      *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(unaff_gp + 0x89c);
      *(undefined4 *)(iVar10 + 0x3d8) = *(undefined4 *)(unaff_gp + 0x8a0);
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(unaff_gp + 0x8bc);
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(unaff_gp + 0x8c0);
      *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(unaff_gp + 0x8a4);
      *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(unaff_gp + 0x8a8);
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(unaff_gp + 0x8ac);
      *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(unaff_gp + 0x8b0);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(unaff_gp + 0x8b4);
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(unaff_gp + 0x8b8);
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x458);
      (*pcVar4)(&local_39,pcVar4);
      uVar5 = *(uint *)(unaff_gp + 0x8fc);
      if (uVar5 == 0x4802d0) {
        uVar5 = 1;
      }
      else if (uVar5 < 0x4802d1) {
        if (uVar5 != 0x3c02d0) {
LAB_ram_02e3f150:
          if (0xe0fff < (uVar5 >> 0xd & 0x1fff) * (uVar5 & 0x1fff)) goto LAB_ram_02e3f16c;
        }
        uVar5 = 0;
      }
      else {
        if ((uVar5 != 0x5a0500) && (uVar5 != 0x870780)) goto LAB_ram_02e3f150;
LAB_ram_02e3f16c:
        uVar5 = 2;
      }
      uVar6 = *(uint *)(unaff_gp + 0x20600);
      if (*(uint *)(unaff_gp + 0x20600) == 5) {
        uVar6 = uVar5;
      }
      if (local_39 == '\0') {
        uVar5 = uVar6;
        if (uVar6 != 2) {
          uVar5 = 4;
          goto joined_r0x02e3f4a0;
        }
      }
      else if (uVar6 < 2) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
joined_r0x02e3f4a0:
        if (1 < uVar6 - 3) {
          uVar5 = 0;
        }
      }
      uVar3 = 0;
      if (1 < uVar5 - 3) {
        uVar3 = 0x10;
      }
      iVar10 = *(int *)(unaff_gp + 0xe94);
      if (uVar5 != (*(uint *)(iVar10 + 0x920) & 7)) {
        if (uVar5 == 0) {
          uVar6 = *(uint *)(unaff_gp + 0x948) & 0xfffffffb;
        }
        else {
          uVar6 = *(uint *)(unaff_gp + 0x948) | 4;
        }
        *(uint *)(iVar10 + 0x920) = uVar5;
        *(uint *)(unaff_gp + 0x948) = uVar6;
        *(undefined4 *)(iVar10 + 0x640) = uVar3;
        *(undefined4 *)(iVar10 + 0x900) = *(undefined4 *)(unaff_gp + 0x948);
      }
      if ((*(int *)(unaff_gp + 0x91c) == 0) || (*(int *)(unaff_gp + 0x934) == 0)) {
        *(undefined4 *)(iVar10 + 0x70) = 0x80800021;
      }
      else {
        iVar7 = *(int *)(unaff_gp + -0x1ed30);
        if ((*(int *)(iVar10 + 8) != iVar7) && (*(int *)(iVar10 + 8) != 0)) {
          if ((iVar7 == 0xf0) &&
             ((*(int *)(iVar10 + 0x300) != 0x103 || (*(int *)(unaff_gp + 0x894) != 0x103)))) {
            *(undefined4 *)(unaff_gp + 0x894) = 0x103;
            *(undefined4 *)(iVar10 + 0x300) = 0x103;
          }
          *(int *)(iVar10 + 8) = iVar7;
        }
      }
      *(undefined1 *)(unaff_gp + 0x891) = 0;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid vpp module id: %d\n","drv_vpp_update_deint_regs",0x377
                       ,param_1);
    }
  }
  if ((uVar9 >> 4 & 0xf) == 0xf) {
    iVar7 = *(int *)(unaff_gp + -0x1ed30 + param_1 * 4);
    iVar10 = *(int *)(unaff_gp + 0xe94);
    if ((iVar7 == 0xf0) &&
       ((*(int *)(iVar10 + 0x300) != 0x103 || (*(int *)(unaff_gp + 0x894 + param_1 * 0x30) != 0x103)
        ))) {
      *(undefined4 *)(unaff_gp + 0x894 + param_1 * 0x30) = 0x103;
      *(undefined4 *)(iVar10 + 0x300) = 0x103;
    }
    *(int *)(iVar10 + 8) = iVar7;
  }
  if ((*(char *)(unaff_gp + 0x890 + param_1 * 2) != '\0') &&
     (*(char *)(unaff_gp + 0x874 + param_1) == '\0')) {
    if (param_1 == 0) {
      iVar10 = *(int *)(unaff_gp + 0xe94);
      *(undefined4 *)(iVar10 + 0x50) = *(undefined4 *)(unaff_gp + 0x8f4);
      *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(unaff_gp + 0x8f8);
      *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(unaff_gp + 0x8fc);
      *(undefined4 *)(iVar10 + 0x4c) = *(undefined4 *)(unaff_gp + 0x900);
      if ((*(uint *)(iVar10 + 0x604) >> 7 & 1) == 0) {
        *(undefined4 *)(iVar10 + 0x604) = *(undefined4 *)(unaff_gp + 0x904);
      }
      *(undefined4 *)(iVar10 + 0x60c) = *(undefined4 *)(unaff_gp + 0x908);
      *(undefined4 *)(iVar10 + 0x610) = *(undefined4 *)(unaff_gp + 0x90c);
      *(undefined4 *)(iVar10 + 0x61c) = *(undefined4 *)(unaff_gp + 0x918);
      *(undefined4 *)(iVar10 + 0x620) = *(undefined4 *)(unaff_gp + 0x91c);
      *(undefined4 *)(iVar10 + 0x614) = *(undefined4 *)(unaff_gp + 0x910);
      *(undefined4 *)(iVar10 + 0x618) = *(undefined4 *)(unaff_gp + 0x914);
      *(undefined4 *)(iVar10 + 0x624) = *(undefined4 *)(unaff_gp + 0x920);
      *(undefined4 *)(iVar10 + 0x628) = *(undefined4 *)(unaff_gp + 0x924);
      *(undefined4 *)(iVar10 + 0x634) = *(undefined4 *)(unaff_gp + 0x930);
      *(undefined4 *)(iVar10 + 0x638) = *(undefined4 *)(unaff_gp + 0x934);
      *(undefined4 *)(iVar10 + 0x62c) = *(undefined4 *)(unaff_gp + 0x928);
      *(undefined4 *)(iVar10 + 0x630) = *(undefined4 *)(unaff_gp + 0x92c);
      *(undefined4 *)(iVar10 + 0x64c) = *(undefined4 *)(unaff_gp + 0x93c);
      *(undefined4 *)(iVar10 + 0x650) = *(undefined4 *)(unaff_gp + 0x938);
      *(undefined4 *)(iVar10 + 0x684) = *(undefined4 *)(unaff_gp + 0x944);
      *(undefined4 *)(iVar10 + 0x688) = *(undefined4 *)(unaff_gp + 0x940);
      *(undefined4 *)(iVar10 + 0x900) = *(undefined4 *)(unaff_gp + 0x948);
      *(undefined4 *)(iVar10 + 0x924) = *(undefined4 *)(unaff_gp + 0x94c);
      *(undefined4 *)(iVar10 + 0x934) = *(undefined4 *)(unaff_gp + 0x954);
      *(undefined4 *)(iVar10 + 0x938) = *(undefined4 *)(unaff_gp + 0x958);
      *(undefined4 *)(iVar10 + 0x930) = *(undefined4 *)(unaff_gp + 0x950);
      *(undefined4 *)(iVar10 + 0x93c) = *(undefined4 *)(unaff_gp + 0x95c);
      *(undefined4 *)(iVar10 + 0x940) = *(undefined4 *)(unaff_gp + 0x960);
      *(undefined4 *)(iVar10 + 0x948) = *(undefined4 *)(unaff_gp + 0x964);
      *(undefined4 *)(iVar10 + 0x94c) = *(undefined4 *)(unaff_gp + 0x968);
      *(undefined1 *)(unaff_gp + 0x890) = 0;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid vpp module id: %d\n","drv_vpp_update_scaling_regs",
                       0x2c0,param_1);
    }
  }
  iVar10 = iVar8 + param_1 * 0x18;
  if (*(char *)(iVar10 + 7) == '\0') goto LAB_ram_02e3f48e;
  if (*(char *)(iVar10 + 6) != '\0') {
    iVar10 = *(int *)(unaff_gp + 0xe94);
    if (*(int *)(iVar10 + 8) == 0xf0) {
      iVar7 = *(int *)(unaff_gp + -0x1ed30 + param_1 * 4);
LAB_ram_02e3f36c:
      if ((iVar7 == 0xf0) &&
         ((*(int *)(iVar10 + 0x300) != 0x103 ||
          (*(int *)(unaff_gp + 0x894 + param_1 * 0x30) != 0x103)))) {
        *(undefined4 *)(unaff_gp + 0x894 + param_1 * 0x30) = 0x103;
        *(undefined4 *)(iVar10 + 0x300) = 0x103;
      }
      *(int *)(iVar10 + 8) = iVar7;
    }
    else {
      iVar7 = *(int *)(unaff_gp + -0x1ed30 + param_1 * 4);
      if (*(int *)(iVar10 + 8) != iVar7) goto LAB_ram_02e3f36c;
    }
    if ((*(int *)(iVar10 + 0x70) == -0x7f7fffdf) && (*(char *)(unaff_gp + 0x874 + param_1) == '\0'))
    {
      if (local_38 == 2) {
        *(undefined2 *)(unaff_gp + 0x870 + param_1 * 2) = 0;
      }
      sVar1 = *(short *)(unaff_gp + 0x870 + param_1 * 2);
      if (sVar1 == 0) {
        *(undefined4 *)(iVar10 + 0x70) = 0;
      }
      else {
        *(short *)(unaff_gp + 0x870 + param_1 * 2) = sVar1 + -1;
      }
    }
    else {
      iVar7 = unaff_gp + param_1 * 0x78;
      uVar9 = *(uint *)(iVar7 + 0x948);
      if ((uVar9 & 8) != 0) {
        uVar9 = uVar9 & 0xfffffff7;
        *(uint *)(iVar7 + 0x948) = uVar9;
        *(uint *)(iVar10 + 0x900) = uVar9;
        iVar10 = unaff_gp + param_1 * 0xc0;
        if ((0x2d0 < *(ushort *)(iVar10 + 0x205ea)) ||
           (uVar3 = 0, 0x240 < *(ushort *)(iVar10 + 0x205ec))) {
          uVar3 = 1;
        }
        FUN_ram_02e40c8e(uVar3);
      }
    }
  }
  iVar8 = iVar8 + param_1 * 0x18;
  uVar2 = *(ushort *)(iVar8 + 0x16);
  if (uVar2 != 0) {
    iVar10 = *(int *)(unaff_gp + 0xe94);
    if ((char)uVar2 == '\0') {
      *(ushort *)(iVar8 + 0x16) = uVar2 & 0xff;
      if (*(int *)(iVar10 + 0xc) == 0xd6d6d6) goto LAB_ram_02e3f48e;
      *(undefined4 *)(iVar10 + 0xc) = 0xd6d6d6;
      *(uint *)(unaff_gp + 0x8bc) = *(uint *)(unaff_gp + 0x8bc) & 0xfdffffff;
      uVar9 = *(uint *)(iVar10 + 4) & 0xfdffffff;
    }
    else {
      uVar9 = (uint)(uVar2 >> 8);
      uVar9 = uVar9 << 0x10 | uVar9 << 8 | uVar9;
      uVar5 = *(uint *)(iVar10 + 0xc);
      *(ushort *)(iVar8 + 0x16) = uVar2 - 1;
      if (uVar9 == uVar5) goto LAB_ram_02e3f48e;
      uVar5 = *(uint *)(unaff_gp + 0x8bc);
      *(uint *)(iVar10 + 0xc) = uVar9;
      *(uint *)(unaff_gp + 0x8bc) = uVar5 | 0x2000000;
      uVar9 = *(uint *)(iVar10 + 4) | 0x2000000;
    }
    *(uint *)(iVar10 + 4) = uVar9;
  }
LAB_ram_02e3f48e:
  FUN_ram_02e3bf52();
  return 0;
}
