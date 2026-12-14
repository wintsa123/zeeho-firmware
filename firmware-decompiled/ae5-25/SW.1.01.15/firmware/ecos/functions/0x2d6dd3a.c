// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3ac6、FUN_ram_02db2b40、FUN_ram_02e6869e、s、FUN_ram_02db5d2c，使用字符串 "StopRetValue [%d] "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6dd3a
// 地址：0x2d6dd3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6dd3a(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  int local_14;

  local_14 = 1;
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),&local_14);
  uVar2 = local_14 - 1;
  if ((1 < uVar2) && (local_14 != 0x100)) {
    iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("StopRetValue  [%d]\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x660,"DVDVR_StopPEProcess");
      return 0xfffffffc;
    }
  }
  FUN_ram_02db5d2c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),uVar2);
  FUN_ram_02d6d602();
  FUN_ram_02d6d670();
  return 0;
}
