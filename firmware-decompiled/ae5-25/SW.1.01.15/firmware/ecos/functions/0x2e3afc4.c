// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、nDRV_VPP_BaseInit、ID，使用字符串 "[Disp][%s:%d] The base reg pointer of VPP s…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e3afc4
// 地址：0x2e3afc4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e3afc4(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + 0x7f8);
  puVar3 = *(undefined4 **)(unaff_gp + 0xe94);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] \n The base reg pointer of VPP should not be NULL. \nDRV_VPP_BaseInit() may not be executed properly. \n\n"
                     ,"DRV_VPP_HwInit",0x459);
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = *(ushort *)(unaff_gp + 0x2022e);
    puVar3[0x240] = puVar3[0x240] | 1;
    puVar3[0x248] = 1;
    puVar3[0x249] = 0x3200;
    iVar4 = iVar4 + 0x28;
    puVar3[0x24a] = 0;
    puVar3[0x24b] = 0x8080;
    puVar3[0x24c] = 0xff;
    uVar5 = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar4 * 4);
    uVar2 = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar4 * 4 + 2);
    puVar3[0x24d] = 0;
    puVar3[0x24e] = uVar2;
    puVar3[0x24f] = uVar5;
    puVar3[0x250] = uVar2;
    puVar3[0x251] = 0xdcbf;
    puVar3[0x253] = uVar1 + 1;
    puVar3[0x180] = 1;
    puVar3[0x181] = 0x25f;
    puVar3[0x182] = 0;
    puVar3[0x183] = uVar5;
    puVar3[0x184] = uVar2;
    puVar3[0x185] = 0;
    puVar3[0x186] = 0;
    puVar3[0x187] = uVar5;
    puVar3[0x188] = uVar2;
    puVar3[0x189] = uVar5;
    puVar3[0x18a] = uVar2;
    puVar3[0x18b] = 0;
    puVar3[0x18c] = 0;
    puVar3[0x18d] = uVar5;
    puVar3[0x18e] = uVar2;
    puVar3[399] = 0x8080;
    puVar3[400] = 0x10;
    puVar3[0x192] = 0x102;
    puVar3[0x193] = 0;
    puVar3[0x194] = 0x40;
    puVar3[0x1a0] = 0x12;
    puVar3[0x1a1] = 0;
    puVar3[0x1a2] = 0x40;
    puVar3[0x1b6] = 0x9965;
    puVar3[0xc0] = 0x103;
    puVar3[0xc4] = 0;
    puVar3[0xc6] = 0;
    puVar3[200] = 0x2000;
    puVar3[0xc9] = 0x4e;
    puVar3[0xd3] = 0;
    puVar3[0xdc] = 0;
    puVar3[0xe0] = 0x136f;
    puVar3[0xe1] = 0x9014;
    puVar3[0xe2] = 0x7ff;
    puVar3[0xe3] = 0x2020;
    puVar3[0xe4] = 0x2a00;
    puVar3[0xe5] = 10;
    puVar3[0xe6] = 0x689b;
    puVar3[0xe7] = 0x181c;
    puVar3[0xe8] = 0x1014;
    puVar3[0xe9] = 0x304;
    puVar3[0xea] = 0x102;
    puVar3[0xed] = 0x1807;
    puVar3[0xee] = 0x6f0;
    puVar3[0xef] = 0x8fe;
    puVar3[0xf0] = 0x4555;
    puVar3[0xf1] = 10;
    puVar3[0xf2] = 0x5014;
    puVar3[0xf3] = 0xff0c;
    puVar3[0xf4] = 3;
    puVar3[0xf5] = 0;
    puVar3[0xf6] = 0;
    puVar3[0xf7] = 1;
    _DAT_ram_9c000074 = _DAT_ram_9c000074 & 0xfffff7ff;
    *puVar3 = 1;
    puVar3[1] = 0;
    puVar3[1] = puVar3[1] & 0xffffb;
    puVar3[3] = 0xd6d6d6;
    puVar3[4] = 0x3def;
    puVar3[0x13] = 0;
    puVar3[0x14] = 0x300;
    puVar3[0x15] = 0x3c02d0;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0x1501f;
    puVar3[0x18] = 0;
    puVar3[0x1b] = 0x3a;
    puVar3[0x1c] = 0x80800021;
    puVar3[0xc] = 0x10001;
    puVar3[0xd] = 0x10001;
    puVar3[0xe] = 0x10001;
    puVar3[2] = 0xf0;
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_HwInit",0x45e);
  return 4;
}
