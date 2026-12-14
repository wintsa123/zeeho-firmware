// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4ebf2，根据条件分支处理。
// 名称：FUN_ram_02d4eb9e
// 地址：0x2d4eb9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4eb9e(undefined1 *param_1)

{
  undefined1 uVar1;
  int unaff_gp;
  char local_1d;
  int local_1c;

  local_1d = '\x03';
  local_1c = 1;
  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x331,"DVD_PGC_GetPEState_");
    return 0xffffffff;
  }
  FUN_ram_02d4ea56(&local_1d);
  if (local_1d == '\0') {
    *param_1 = 1;
    return 0;
  }
  if (local_1d == '\x02') {
LAB_ram_02d4ebf2:
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
    if (local_1d != '\x01') goto LAB_ram_02d4ec54;
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_1c);
    if ((*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x5c) == '\0') ||
       ((local_1c != 0x100 && (1 < local_1c - 1U)))) {
      uVar1 = 5;
      if ((local_1c == 8) ||
         (((uVar1 = 6, local_1c == 0x10 || (uVar1 = 7, local_1c == 0x20)) ||
          (uVar1 = 8, local_1c == 0x40)))) goto LAB_ram_02d4ec54;
      if ((local_1c == 0x200) || (local_1c == 0x400)) {
        uVar1 = 4;
        goto LAB_ram_02d4ec54;
      }
      if (local_1c == 0x80) goto LAB_ram_02d4ebf2;
    }
    uVar1 = 2;
  }
LAB_ram_02d4ec54:
  *param_1 = uVar1;
  return 0;
}
