// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4ec5a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d544b6，根据条件分支处理。
// 名称：FUN_ram_02d54412
// 地址：0x2d54412
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54412(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_15;
  int local_14;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2151,"DVD_PGC_FastBackward_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_14 = 3;
  FUN_ram_02d4ea56(&local_14);
  if (((local_14 == 0) || (FUN_ram_02d4ec5a(&local_15), local_15 == '\x02')) ||
     (iVar1 = FUN_ram_02d4d3d4(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5)), 0 < iVar1)) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_ram_02d4d158();
    if (iVar1 == 0) {
      if (param_1 < 0x21) {
        iVar1 = FUN_ram_02db3870(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1);
        if (iVar1 == 0) {
          FUN_ram_02d4e3fe(1);
          uVar2 = 0;
          goto LAB_ram_02d544b6;
        }
        if (iVar1 != -0x18) {
          uVar2 = 0xfffffff9;
          goto LAB_ram_02d544b6;
        }
      }
      uVar2 = 6;
    }
    else {
      uVar2 = 2;
    }
  }
LAB_ram_02d544b6:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
