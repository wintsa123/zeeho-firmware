// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d855d0
// 地址：0x2d855d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d855d0(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d7f4ee();
  if (iVar1 == 2) {
    *(undefined4 *)(unaff_gp + -0x19e8) = 0;
    *(undefined4 *)(unaff_gp + -0x19e4) = 0;
  }
  return;
}
