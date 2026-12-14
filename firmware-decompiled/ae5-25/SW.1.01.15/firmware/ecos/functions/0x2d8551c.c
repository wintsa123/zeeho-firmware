// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d854a2、FUN_ram_02d84480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8551c
// 地址：0x2d8551c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8551c(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d7f4ee();
  if (iVar1 == 2) {
    *(undefined4 *)(unaff_gp + -0x19e8) = 0;
    if (*(int *)(unaff_gp + -0x19f8) != 0) {
      FUN_ram_02d854a2();
      *(undefined4 *)(unaff_gp + -0x19f8) = 0;
    }
    FUN_ram_02d854a2(*(undefined4 *)(unaff_gp + -0x19fc));
    *(undefined4 *)(unaff_gp + -0x19fc) = 0;
    if (*(int *)(param_1 + 0x418) != 0) {
      FUN_ram_02d84480(param_1 + 0x418);
    }
  }
  return 0;
}
