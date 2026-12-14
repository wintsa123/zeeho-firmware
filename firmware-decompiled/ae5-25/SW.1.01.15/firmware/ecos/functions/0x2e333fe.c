// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed78、0x1ed74、0x1ed70。
// 名称：FUN_ram_02e333fe
// 地址：0x2e333fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e333fe(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,
                     undefined2 *param_4,undefined2 *param_5)

{
  int unaff_gp;

  *param_1 = (short)*(undefined4 *)(unaff_gp + -0x1ed78);
  *param_2 = (short)*(undefined4 *)(unaff_gp + -0x1ed74);
  *param_3 = (short)*(undefined4 *)(unaff_gp + -0x1ed70);
  *param_4 = (short)*(undefined4 *)(unaff_gp + -0x1ed6c);
  *param_5 = (short)*(undefined4 *)(unaff_gp + -0x1ed68);
  return;
}
