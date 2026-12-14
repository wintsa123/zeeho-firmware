// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a1a0，根据条件分支处理。
// 名称：FUN_ram_02e6a23e
// 地址：0x2e6a23e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a23e(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    return;
  }
  FUN_ram_02e6a1a0(*(undefined4 *)(unaff_gp + -0x1e670),param_1,0);
  return;
}
