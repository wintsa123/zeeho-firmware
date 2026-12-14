// 功能：QCA6125 补丁 0x48b32，安装一组 Thumb 回调，其中 0x13324、0x1333c、0x13338 分别指向 0x45b30、0x48abc、0x45b80。
// 名称：FUN_0010e1b2
// 地址：0x10e1b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x48b32 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010e1b2(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  *(undefined4 *)(_DAT_00048cdc + 0x44) = _DAT_00048cd8;
  puVar1 = _DAT_00048ce4;
  _DAT_00048ce4[6] = _DAT_00048ce0;
  *_DAT_00048cec = _DAT_00048ce8;
  *_DAT_00048cf4 = _DAT_00048cf0;
  puVar3 = _DAT_00048cfc;
  uVar2 = _DAT_00048cf8;
  _DAT_00048cfc[0xd] = _DAT_00048cf8;
  puVar1[3] = uVar2;
  uVar2 = _DAT_00048d00;
  puVar3[0xe] = _DAT_00048d00;
  puVar1[4] = uVar2;
  puVar3[0xc] = _DAT_00048d04;
  uVar2 = _DAT_00048d08;
  *(undefined4 *)(_DAT_00048cdc + 4) = _DAT_00048d08;
  puVar3[2] = uVar2;
  uVar2 = _DAT_00048d0c;
  *(undefined4 *)(_DAT_00048d10 + 4) = _DAT_00048d0c;
  puVar5 = _DAT_00048d20;
  iVar4 = _DAT_00048d14;
  *(undefined4 *)(_DAT_00048d14 + 8) = uVar2;
  puVar3[3] = _DAT_00048d18;
  *puVar5 = _DAT_00048d1c;
  *_DAT_00048d28 = _DAT_00048d24;
  *(undefined4 *)(_DAT_00048cdc + 0x40) = _DAT_00048d2c;
  iVar7 = _DAT_00048d38;
  iVar6 = _DAT_00048d34;
  uVar2 = _DAT_00048d30;
  *(undefined4 *)(_DAT_00048d34 + 8) = _DAT_00048d30;
  *(undefined4 *)(iVar7 + 4) = uVar2;
  *(undefined4 *)(iVar7 + 0x74) = _DAT_00048d3c;
  *(undefined4 *)(iVar6 + 0x24) = _DAT_00048d40;
  iVar7 = _DAT_00048d48;
  uVar2 = _DAT_00048d44;
  *(undefined4 *)(iVar6 + 0x34) = _DAT_00048d44;
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  *(undefined4 *)(iVar6 + 0x38) = uVar2;
  *(undefined4 *)(iVar7 + 0x10) = uVar2;
  *(undefined4 *)(iVar6 + 0x3c) = _DAT_00048d4c;
  uVar2 = _DAT_00048d50;
  puVar3[0xf] = _DAT_00048d50;
  *(undefined4 *)(iVar4 + 0x3c) = uVar2;
  puVar5 = _DAT_00048d58;
  uVar2 = _DAT_00048d54;
  _DAT_00048d58[5] = _DAT_00048d54;
  puVar5[6] = uVar2;
  iVar4 = _DAT_00048d60;
  uVar2 = _DAT_00048d5c;
  *(undefined4 *)(_DAT_00048d60 + 0x14) = _DAT_00048d5c;
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  *_DAT_00048d68 = _DAT_00048d64;
  puVar5[10] = _DAT_00048d6c;
  *(undefined4 *)(iVar4 + 0x28) = _DAT_00048d70;
  uVar8 = _DAT_00048d78;
  uVar2 = _DAT_00048d74;
  puVar5[0xb] = _DAT_00048d74;
  *(undefined4 *)(iVar4 + 0x2c) = uVar8;
  uVar8 = _DAT_00048d7c;
  puVar5[2] = _DAT_00048d7c;
  puVar5[3] = uVar8;
  uVar8 = _DAT_00048d80;
  puVar5[7] = uVar2;
  puVar5[4] = uVar8;
  puVar5[8] = uVar2;
  puVar5[9] = _DAT_00048d84;
  *_DAT_00048d8c = _DAT_00048d88;
  puVar3[9] = _DAT_00048d90;
  *(undefined4 *)(_DAT_00048cdc + 0x28) = _DAT_00048d94;
  puVar1[0xe] = _DAT_00048d98;
  *(undefined4 *)(iVar7 + 0x38) = _DAT_00048d9c;
  *puVar5 = _DAT_00048da0;
  puVar5 = _DAT_00048da8;
  _DAT_00048da8[6] = _DAT_00048da4;
  *(undefined4 *)(_DAT_00048cdc + 0x3c) = _DAT_00048dac;
  *puVar3 = _DAT_00048db0;
  iVar9 = _DAT_00048db8;
  uVar2 = _DAT_00048db4;
  *(undefined4 *)(_DAT_00048db8 + 0x1c) = _DAT_00048db4;
  *(undefined4 *)(iVar9 + 0x20) = uVar2;
  *(undefined4 *)(iVar9 + 0x24) = uVar2;
  *(undefined4 *)(iVar9 + 0x28) = uVar2;
  *(undefined4 *)(iVar9 + 0x2c) = uVar2;
  uVar2 = _DAT_00048dbc;
  *(undefined4 *)(iVar9 + 8) = _DAT_00048dbc;
  *(undefined4 *)(iVar9 + 0xc) = uVar2;
  *(undefined4 *)(iVar9 + 0x10) = uVar2;
  uVar2 = _DAT_00048dc0;
  *(undefined4 *)(iVar9 + 0x14) = _DAT_00048dc0;
  *(undefined4 *)(iVar9 + 0x18) = uVar2;
  puVar1[5] = _DAT_00048dc4;
  uVar2 = _DAT_00048dc8;
  *(undefined4 *)(iVar4 + 8) = _DAT_00048dc8;
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  uVar2 = _DAT_00048dcc;
  *puVar1 = _DAT_00048dcc;
  *puVar5 = uVar2;
  *_DAT_00048dd4 = _DAT_00048dd0;
  *_DAT_00048ddc = _DAT_00048dd8;
  *(undefined4 *)(_DAT_00048d10 + 0x40) = _DAT_00048de0;
  uVar2 = _DAT_00048de4;
  *(undefined4 *)(_DAT_00048cdc + 0x48) = _DAT_00048de4;
  *(undefined4 *)(_DAT_00048d10 + 0x48) = uVar2;
  puVar1[10] = _DAT_00048de8;
  puVar1[0xb] = _DAT_00048dec;
  puVar5[10] = _DAT_00048df0;
  *(undefined4 *)(iVar6 + 0xc) = _DAT_00048df4;
  *(undefined4 *)(iVar7 + 0x28) = _DAT_00048df8;
  *(undefined4 *)(_DAT_00048cdc + 0x58) = _DAT_00048dfc;
  *_DAT_00048e04 = _DAT_00048e00;
  *_DAT_00048e0c = _DAT_00048e08;
  *(undefined4 *)(iVar7 + 0x18) = _DAT_00048e10;
  *_DAT_00048e18 = _DAT_00048e14;
  *_DAT_00048e20 = _DAT_00048e1c;
  return;
}
