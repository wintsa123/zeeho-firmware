// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d15286，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d153d0
// 地址：0x2d153d0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d153d0(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d15286(0x62,0,*(undefined4 *)(unaff_gp + -0x1df74));
  if (((((iVar1 == 0) &&
        (iVar1 = FUN_ram_02d15286(99,0,*(undefined4 *)(unaff_gp + -0x1df00)), iVar1 == 0)) &&
       (iVar1 = FUN_ram_02d15286(0x66,0,*(undefined4 *)(unaff_gp + -0x1df4c)), iVar1 == 0)) &&
      ((iVar1 = FUN_ram_02d15286(0x67,0,*(undefined4 *)(unaff_gp + -0x1df54)), iVar1 == 0 &&
       (iVar1 = FUN_ram_02d15286(100,0,*(undefined4 *)(unaff_gp + -0x1df50)), iVar1 == 0)))) &&
     ((iVar1 = FUN_ram_02d15286(0x65,0,*(undefined4 *)(unaff_gp + -0x1df24)), iVar1 == 0 &&
      ((iVar1 = FUN_ram_02d15286(0x68,0,*(undefined4 *)(unaff_gp + -0x1df5c)), iVar1 == 0 &&
       (iVar1 = FUN_ram_02d15286(0x69,0,*(undefined4 *)(unaff_gp + -0x1df64)), iVar1 == 0)))))) {
    iVar1 = FUN_ram_02d15286(0x7b,0,*(undefined4 *)(unaff_gp + -0x1df38));
    return -(uint)(iVar1 != 0);
  }
  return -1;
}
