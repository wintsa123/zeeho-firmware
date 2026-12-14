// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1edfc。
// 名称：FUN_ram_02e32072
// 地址：0x2e32072
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32072(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(unaff_gp + -0x1edfc) = uVar1;
  return;
}
