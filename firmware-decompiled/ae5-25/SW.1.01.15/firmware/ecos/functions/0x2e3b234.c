// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID、FUN_ram_02d10b6c、FUN_ram_02e37918、FUN_ram_02da4c7e，使用字符串 "[Disp][%s:%d] The base reg pointer of VPP sh…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e3b234
// 地址：0x2e3b234
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b234(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int unaff_gp;
  int local_48;
  int local_44 [9];

  uVar8 = *(uint *)(unaff_gp + 0x7f8);
  iVar5 = *(int *)(unaff_gp + 0xe94);
  local_44[1] = 0;
  local_44[2] = 3;
  local_44[3] = 1;
  local_44[4] = 4;
  local_44[5] = 2;
  local_44[6] = 5;
  local_44[7] = 2;
  local_44[8] = 5;
  if (iVar5 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] \nThe base reg pointer of VPP should not be NULL. (DRV_VPP_BaseInit)\n"
                     ,"DRV_VPP_SwInit",0x4ef);
    return 1;
  }
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_SwInit",0x4f4,param_1);
    return 4;
  }
  *(undefined1 *)(unaff_gp + 0x891) = 0;
  *(undefined1 *)(unaff_gp + 0x890) = 0;
  FUN_ram_02d10b6c(unaff_gp + 0xa2c,0,0x18);
  *(undefined1 *)(unaff_gp + 0xa2c) = 1;
  *(undefined1 *)(unaff_gp + 0xa33) = 1;
  *(undefined1 *)(unaff_gp + 0xa37) = 0xff;
  *(undefined1 *)(unaff_gp + 0xa38) = 0xff;
  *(char *)(unaff_gp + 0xa34) = (char)uVar8;
  *(undefined1 *)(unaff_gp + 0xa3a) = 7;
  *(undefined1 *)(unaff_gp + 0xa3d) = 1;
  *(undefined1 *)(unaff_gp + 0xa40) = 0xb4;
  FUN_ram_02d10b6c(unaff_gp + 0x20588,0,0xc0);
  FUN_ram_02d10b6c(unaff_gp + 0xd00,0,0xc0);
  *(undefined4 *)(unaff_gp + 0x205c8) = 0xff;
  *(undefined4 *)(unaff_gp + 0xd40) = 0xff;
  FUN_ram_02d10b6c(unaff_gp + 0xb4c,0,0x18);
  *(undefined4 *)(unaff_gp + 0xb58) = 6;
  *(undefined4 *)(unaff_gp + 0x8f4) = *(undefined4 *)(iVar5 + 0x50);
  *(undefined4 *)(unaff_gp + 0x8f8) = *(undefined4 *)(iVar5 + 0x58);
  *(undefined4 *)(unaff_gp + 0x8fc) = *(undefined4 *)(iVar5 + 0x54);
  *(undefined4 *)(unaff_gp + 0x900) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)(unaff_gp + 0x904) = *(undefined4 *)(iVar5 + 0x604);
  *(undefined4 *)(unaff_gp + 0x908) = *(undefined4 *)(iVar5 + 0x60c);
  *(undefined4 *)(unaff_gp + 0x90c) = *(undefined4 *)(iVar5 + 0x610);
  *(undefined4 *)(unaff_gp + 0x918) = *(undefined4 *)(iVar5 + 0x61c);
  *(undefined4 *)(unaff_gp + 0x91c) = *(undefined4 *)(iVar5 + 0x620);
  *(undefined4 *)(unaff_gp + 0x910) = *(undefined4 *)(iVar5 + 0x614);
  *(undefined4 *)(unaff_gp + 0x914) = *(undefined4 *)(iVar5 + 0x618);
  *(undefined4 *)(unaff_gp + 0x920) = *(undefined4 *)(iVar5 + 0x624);
  *(undefined4 *)(unaff_gp + 0x924) = *(undefined4 *)(iVar5 + 0x628);
  *(undefined4 *)(unaff_gp + 0x930) = *(undefined4 *)(iVar5 + 0x634);
  *(undefined4 *)(unaff_gp + 0x934) = *(undefined4 *)(iVar5 + 0x638);
  *(undefined4 *)(unaff_gp + 0x928) = *(undefined4 *)(iVar5 + 0x62c);
  *(undefined4 *)(unaff_gp + 0x92c) = *(undefined4 *)(iVar5 + 0x630);
  *(undefined4 *)(unaff_gp + 0x93c) = *(undefined4 *)(iVar5 + 0x64c);
  *(undefined4 *)(unaff_gp + 0x938) = *(undefined4 *)(iVar5 + 0x650);
  *(undefined4 *)(unaff_gp + 0x944) = *(undefined4 *)(iVar5 + 0x684);
  *(undefined4 *)(unaff_gp + 0x940) = *(undefined4 *)(iVar5 + 0x688);
  *(undefined4 *)(unaff_gp + 0x948) = *(undefined4 *)(iVar5 + 0x900);
  *(undefined4 *)(unaff_gp + 0x94c) = *(undefined4 *)(iVar5 + 0x924);
  *(undefined4 *)(unaff_gp + 0x950) = *(undefined4 *)(iVar5 + 0x930);
  *(undefined4 *)(unaff_gp + 0x954) = *(undefined4 *)(iVar5 + 0x934);
  *(undefined4 *)(unaff_gp + 0x958) = *(undefined4 *)(iVar5 + 0x938);
  *(undefined4 *)(unaff_gp + 0x95c) = *(undefined4 *)(iVar5 + 0x93c);
  *(undefined4 *)(unaff_gp + 0x960) = *(undefined4 *)(iVar5 + 0x940);
  *(undefined4 *)(unaff_gp + 0x894) = *(undefined4 *)(iVar5 + 0x300);
  *(undefined4 *)(unaff_gp + 0x898) = *(undefined4 *)(iVar5 + 0x5c);
  *(undefined4 *)(unaff_gp + 0x89c) = *(undefined4 *)(iVar5 + 0x60);
  *(undefined4 *)(unaff_gp + 0x8a0) = *(undefined4 *)(iVar5 + 0x3d8);
  *(undefined4 *)(unaff_gp + 0x8a4) = *(undefined4 *)(iVar5 + 0x18);
  *(undefined4 *)(unaff_gp + 0x8a8) = *(undefined4 *)(iVar5 + 0x1c);
  *(undefined4 *)(unaff_gp + 0x8ac) = *(undefined4 *)(iVar5 + 0x20);
  *(undefined4 *)(unaff_gp + 0x8b0) = *(undefined4 *)(iVar5 + 0x24);
  *(undefined4 *)(unaff_gp + 0x8b4) = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(unaff_gp + 0x8b8) = *(undefined4 *)(iVar5 + 0x2c);
  *(undefined4 *)(unaff_gp + 0x8bc) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(unaff_gp + 0x8c0) = *(undefined4 *)(iVar5 + 0x14);
  FUN_ram_02e37918(uVar8 & 0xff,0,1);
  FUN_ram_02d10b6c(unaff_gp + 0xa1c,0,8);
  uVar3 = 0;
  if (*(char *)(unaff_gp + 0x204f0) == '\x01') {
    uVar6 = 1;
  }
  else {
    uVar6 = uVar3;
    if (*(char *)(unaff_gp + 0x204f0) != '\x02') {
      uVar3 = 3;
    }
  }
  puVar1 = (undefined4 *)(unaff_gp + 0xa5c);
  cVar4 = '\x05';
  do {
    cVar4 = cVar4 + -1;
    puVar1[3] = 1;
    *puVar1 = 1;
    puVar1[5] = uVar6;
    puVar1[4] = uVar3;
    puVar1 = puVar1 + 6;
  } while (cVar4 != '\0');
  piVar7 = (int *)(unaff_gp + 0x9e4);
  iVar5 = 0;
  while( true ) {
    iVar2 = FUN_ram_02da4c7e(0,1,iVar5 != 0,&local_48,local_44);
    if (((iVar2 == 0) && (local_48 != 0)) && (local_44[0] != 0)) {
      *piVar7 = local_48;
      piVar7[1] = local_44[0];
    }
    else {
      *piVar7 = local_44[iVar5 * 2 + 1];
      piVar7[1] = local_44[iVar5 * 2 + 2];
      FUN_ram_02e6869e("[Disp][%s:%d] Use default bg2d indexes\n","DRV_VPP_SwInit",0x547);
    }
    piVar7 = piVar7 + 2;
    if (iVar5 == 1) break;
    iVar5 = 1;
  }
  return 0;
}
