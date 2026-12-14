// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6de76、FUN_ram_02e6869e、FUN_ram_02d6dd3a、FUN_ram_02d6df64，使用字符串 "[-VR] prestop get resume info fail!! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6e062
// 地址：0x2d6e062
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6e062(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d6de76(*(int *)(unaff_gp + -0x254c) + 0x88);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[-VR] prestop get resume info fail!!\n");
  }
  iVar1 = FUN_ram_02d6dd3a();
  if (iVar1 != 0) {
    FUN_ram_02d6df64(*(int *)(unaff_gp + -0x254c) + 0x88);
    FUN_ram_02e6869e("[-VR] Prestop fail!!\n");
  }
  return 0;
}
