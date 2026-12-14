// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02db2b40、s、FUN_ram_02db5088、FUN_ram_02d55644，使用字符串 " @@@@@@[PGC Internal Event Exception]@@@@@@ d…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4ee36
// 地址：0x2d4ee36
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4ee36(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = (uint)*(byte *)(*(int *)(unaff_gp + -0x25c4) + 8);
  FUN_ram_02e6869e("\n@@@@@@[PGC Internal Event Exception]@@@@@@ dMessageType: [%d]\n",param_1);
  local_20 = 0x10006;
  local_1c = 0;
  iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1b70,
                     "_DVD_PGC_InternalEventExceptionHandler");
  }
  FUN_ram_02db5088(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
  FUN_ram_02d55644(0);
  *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 100) = 0;
  FUN_ram_02d4ec96();
  FUN_ram_02d4c8c6(*(undefined4 *)(unaff_gp + -0x25c4));
  FUN_ram_02d4e3fe(0);
  FUN_ram_02d4c876();
  do {
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_20,8);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[PGC]  Send PGC Stop Done To GCU  Success.\n");
      return;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1b81,
                     "_DVD_PGC_InternalEventExceptionHandler");
    uVar2 = uVar2 - 1;
    FUN_ram_02d1aff2(0x32);
  } while (uVar2 != 0);
  return;
}
