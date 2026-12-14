// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e30ed6、FUN_ram_02e30e4c，读写参数对象字段。
// 名称：FUN_ram_02e31fb0
// 地址：0x2e31fb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31fb0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,
                     undefined2 *param_4)

{
  undefined2 uVar1;
  int unaff_gp;

  uVar1 = FUN_ram_02e30ed6();
  *param_1 = uVar1;
  uVar1 = FUN_ram_02e30e4c();
  *param_2 = uVar1;
  *param_3 = *(undefined2 *)(unaff_gp + -0x1eda0);
  *param_4 = *(undefined2 *)(unaff_gp + -0x1ed92);
  return;
}
