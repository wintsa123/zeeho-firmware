// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed78、0x1ed74、0x1ed70。
// 名称：FUN_ram_02e333de
// 地址：0x2e333de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e333de(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1ed78) = param_1;
  *(undefined4 *)(unaff_gp + -0x1ed74) = param_2;
  *(undefined4 *)(unaff_gp + -0x1ed70) = param_3;
  *(undefined4 *)(unaff_gp + -0x1ed6c) = param_4;
  *(undefined4 *)(unaff_gp + -0x1ed68) = param_5;
  return;
}
