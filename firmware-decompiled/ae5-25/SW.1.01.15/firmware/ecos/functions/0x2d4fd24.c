// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d73c02、FUN_ram_02d10b6c、FUN_ram_02d73c60，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4fd88，根据条件分支处理。
// 名称：FUN_ram_02d4fd24
// 地址：0x2d4fd24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4fd24(uint param_1,byte *param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_3d;
  undefined4 local_3c;
  uint *local_38;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x546,"DVD_PGC_PlayPGC_");
    return 0xfffffffc;
  }
  if (param_2 == (byte *)0x0) {
    uVar3 = 0x54c;
LAB_ram_02d4fd88:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"DVD_PGC_PlayPGC_");
    return 0xfffffffb;
  }
  if (2 < param_1) {
    uVar3 = 0x552;
    goto LAB_ram_02d4fd88;
  }
  puVar1 = (uint *)FUN_ram_02d73c02(*(int *)(unaff_gp + -0x25c4),0x10);
  if (puVar1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x559,"DVD_PGC_PlayPGC_");
    return 0xfffffffe;
  }
  FUN_ram_02d10b6c(puVar1,0,0x10);
  if (param_1 == 1) {
    if ((*param_2 < param_4) || (param_4 == 0)) {
      FUN_ram_02d73c60(*(undefined4 *)(unaff_gp + -0x25c4),puVar1);
      return 0xfffffffb;
    }
    puVar1[1] = param_4;
  }
  else if (param_1 == 2) {
    puVar1[1] = 0;
    *puVar1 = param_4;
  }
  else {
    puVar1[1] = 1;
  }
  if (param_3 != 0) {
    *(undefined1 *)(puVar1 + 2) = 1;
  }
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  puVar1[3] = (uint)param_2;
  FUN_ram_02d1adfc(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
  local_3d = '\x03';
  FUN_ram_02d4ea56(&local_3d);
  if (local_3d == '\0') {
    iVar2 = FUN_ram_02d4d158();
    if (iVar2 == 0) {
      local_3c = 0x20002;
      local_38 = puVar1;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_3c,0xc);
      if (iVar2 == 0) {
        FUN_ram_02d4e3fe(1);
        FUN_ram_02d4c8c6(*(undefined4 *)(unaff_gp + -0x25c4));
        if (*(int *)(unaff_gp + -0x25c4) == 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x222d,
                           "_DVD_PGC_SetPlayPGCTransition");
        }
        else {
          *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x158) = 1;
        }
        FUN_ram_02d4d202();
        uVar3 = 0;
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
        goto LAB_ram_02d4ff1a;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x597,"DVD_PGC_PlayPGC_");
      uVar3 = 0xfffffffd;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): warning!\n","pgc/pgc_core.c",0x58c,"DVD_PGC_PlayPGC_");
      uVar3 = 2;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): warning!\n","pgc/pgc_core.c",0x584,"DVD_PGC_PlayPGC_");
    uVar3 = 0xfffffffa;
  }
  FUN_ram_02d73c60(*(undefined4 *)(unaff_gp + -0x25c4),puVar1);
LAB_ram_02d4ff1a:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar3;
}
