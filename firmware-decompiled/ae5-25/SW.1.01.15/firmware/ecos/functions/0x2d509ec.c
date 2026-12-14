// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d50b1c，根据条件分支处理。
// 名称：FUN_ram_02d509ec
// 地址：0x2d509ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d509ec(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1e;
  char local_1d;
  undefined4 local_1c;
  undefined4 local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x86f,"DVD_PGC_Next_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_1e = '\x03';
  FUN_ram_02d4ea56(&local_1e);
  if (local_1e == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x87f,"DVD_PGC_Next_");
LAB_ram_02d50b1c:
    uVar2 = 1;
    goto LAB_ram_02d50b1e;
  }
  iVar1 = FUN_ram_02d4d158();
  if (iVar1 != 0) {
    uVar2 = 2;
    goto LAB_ram_02d50b1e;
  }
  iVar1 = FUN_ram_02d4d2a2();
  if (iVar1 < 0) goto LAB_ram_02d50b1c;
  FUN_ram_02d4f778(&local_1d);
  iVar1 = FUN_ram_02d4cfba(*(undefined1 *)(**(int **)(unaff_gp + -0x25c8) + 0xa4));
  if (iVar1 == 3) {
    if (local_1d != '\x01') {
      FUN_ram_02d4d638(0);
      uVar2 = 0;
      goto LAB_ram_02d50b1e;
    }
LAB_ram_02d50a9c:
    local_1c = 0x20014;
  }
  else {
    if (local_1d == '\x01') goto LAB_ram_02d50a9c;
    local_1c = 0x20005;
  }
  local_18 = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc);
  if (iVar1 == 0) {
    if (local_1e == '\x02') {
      FUN_ram_02d4e3fe(1);
    }
    FUN_ram_02d4d202();
    uVar2 = 0;
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
    FUN_ram_02d4ec96();
    FUN_ram_02e6869e("Send NextPG to PGC Player\n");
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x8a4,"DVD_PGC_Next_");
    uVar2 = 0xfffffffd;
  }
LAB_ram_02d50b1e:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
