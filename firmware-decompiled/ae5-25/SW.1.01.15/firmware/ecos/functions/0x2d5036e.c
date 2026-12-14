// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5036e
// 地址：0x2d5036e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5036e(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_29;
  int local_28 [4];

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x6cd,"DVD_PGC_Play_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_29 = '\x03';
  local_28[0] = 1;
  FUN_ram_02d4ea56(&local_29);
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),local_28);
  if ((((local_28[0] == 8) || (local_28[0] == 0x10)) || (local_28[0] == 0x20)) ||
     ((local_28[0] == 0x40 || (local_29 != '\x01')))) {
    iVar2 = FUN_ram_02d4d158();
    if (iVar2 == 0) {
      local_28[1] = 0x2000a;
      local_28[2] = iVar2;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),local_28 + 1,0xc
                              );
      if (iVar2 == 0) {
        FUN_ram_02d4e3fe(1);
        FUN_ram_02d4d202();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
        FUN_ram_02e6869e("Send PLAY to PGC Player\n");
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x6fc,"DVD_PGC_Play_");
        uVar3 = 0xfffffffd;
      }
      bVar1 = false;
    }
    else {
      bVar1 = false;
      uVar3 = 2;
    }
  }
  else if (*(char *)(*(int *)(unaff_gp + -0x25c4) + 3) == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x6e8,"DVD_PGC_Play_");
    uVar3 = 1;
    bVar1 = false;
  }
  else {
    uVar3 = 0;
    bVar1 = true;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  if ((*(char *)(*(int *)(unaff_gp + -0x25c4) + 3) != '\0') && (bVar1)) {
    uVar3 = FUN_ram_02d50218();
    return uVar3;
  }
  return uVar3;
}
