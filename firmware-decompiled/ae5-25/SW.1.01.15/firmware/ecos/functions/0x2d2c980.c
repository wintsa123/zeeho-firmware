// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x2948、0x2960。
// 名称：FUN_ram_02d2c980
// 地址：0x2d2c980
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c980(int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_gp;

  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    *(int *)(unaff_gp + -0x2948 + iVar1 * 4) = param_1;
    *(undefined4 *)(unaff_gp + -0x2960 + iVar1 * 4) = 0;
    param_1 = param_1 + param_2;
  }
  return;
}
