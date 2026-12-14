// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db529e、FUN_ram_02d4c8f8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d52598
// 地址：0x2d52598
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52598(int *param_1)

{
  int iVar1;
  int unaff_gp;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  short local_28;
  short local_26;
  int local_24;
  int local_20;
  undefined1 auStack_1c [4];

  local_2d = '\x03';
  if (*(int *)(unaff_gp + -0x25c8) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1176,"DVD_PGC_GetCurPBTimeInCht_");
    *param_1 = 0;
    return 0xffffffff;
  }
  FUN_ram_02d4ea56(&local_2d);
  if (local_2d == '\0') {
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_ram_02db529e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_24,
                             &local_28,&local_2c);
    if (iVar1 != 0) {
      return 5;
    }
    FUN_ram_02d4c8f8(&local_26,&local_2b);
    if ((((local_26 == local_28) && (local_2b == local_2c)) ||
        (FUN_ram_02d4c804(local_28,local_2c,&local_2a,&local_29), local_2a == '\0')) ||
       (local_29 == '\0')) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20),0xffffffff);
      local_20 = *(int *)(*(int *)(unaff_gp + -0x25c8) + 0x10);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20));
    }
    else {
      FUN_ram_02d4de06(local_2a,local_29,&local_20,auStack_1c);
    }
    *param_1 = local_20 + local_24;
  }
  return 0;
}
