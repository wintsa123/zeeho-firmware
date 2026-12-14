// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d3d4，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d50d0e，根据条件分支处理。
// 名称：FUN_ram_02d50c6c
// 地址：0x2d50c6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50c6c(int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_gp;
  char local_2e;
  char local_2d;
  uint local_2c;
  uint local_28;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x9ac,"DVD_PGC_RptABModeChg_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_2e = '\x03';
  FUN_ram_02d4ea56(&local_2e);
  if (local_2e == '\0') {
    pcVar3 = "[PGC] If in Stop State, Repeat A-B is disabled\n";
LAB_ram_02d50d0e:
    FUN_ram_02e6869e(pcVar3);
  }
  else {
    iVar4 = FUN_ram_02d4d3d4(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
    if (0 < iVar4) {
      FUN_ram_02d4ec5a(&local_2c);
      uVar6 = 7;
      if ((char)local_2c == '\0') goto LAB_ram_02d50e5e;
    }
    if (param_1 == 0) {
      iVar4 = FUN_ram_02d4eaa4(&local_2c);
      if (iVar4 != 0) {
        uVar6 = 0x993;
        goto LAB_ram_02d50d88;
      }
LAB_ram_02d50dc2:
      uVar5 = local_2c;
      uVar6 = 0;
      FUN_ram_02d4ec5a(&local_2d);
      iVar4 = *(int *)(unaff_gp + -0x25c4);
      if (local_2d == '\0') {
        *(uint *)(iVar4 + 0x15c) = uVar5;
      }
      else if (local_2d == '\x01') {
        *(uint *)(iVar4 + 0x160) = uVar5;
      }
      if ((*(int *)(iVar4 + 0x160) != *(int *)(iVar4 + 0x15c)) || (*(int *)(iVar4 + 0x160) == 0)) {
        iVar4 = FUN_ram_02d4d158();
        if (iVar4 == 0) {
          local_2c = 0x20010;
          local_28 = uVar5 | param_1 << 0x1f;
          iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_2c,
                                   0xc);
          if (iVar4 == 0) {
            FUN_ram_02d4d202();
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
            FUN_ram_02e6869e("Send RepeatA-B to PGC Player\n");
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x9f0,"DVD_PGC_RptABModeChg_")
            ;
            uVar6 = 0xfffffffd;
          }
        }
        else {
          uVar6 = 2;
        }
        goto LAB_ram_02d50e5e;
      }
    }
    else {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c),0xffffffff);
      cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x5c);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c));
      if (cVar1 != '\0') {
        pcVar3 = "[PGC] If in Still State, Repeat A-B (Cell) is disabled\n";
        goto LAB_ram_02d50d0e;
      }
      bVar2 = *(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5);
      iVar4 = **(int **)(unaff_gp + -0x25c8);
      if ((*(byte *)(iVar4 + 1) < bVar2) ||
         (uVar5 = FUN_ram_02d4cfe0(iVar4,bVar2,bVar2), uVar5 == 0)) {
        uVar6 = 0x979;
      }
      else {
        iVar4 = FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_2c);
        if (iVar4 == 0) {
          if (local_2c < uVar5) goto LAB_ram_02d50dc2;
          uVar6 = 0x987;
        }
        else {
          uVar6 = 0x980;
        }
      }
LAB_ram_02d50d88:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar6,
                       "_DVD_PGC_RepeatAB_Get_CurrentPoint_TimeSec");
    }
  }
  uVar6 = 1;
LAB_ram_02d50e5e:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar6;
}
