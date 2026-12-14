// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02db6d80、FUN_ram_02dc8208、FUN_ram_02d1a134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc9014
// 地址：0x2dc9014
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9014(void)

{
  undefined4 extraout_a1;
  int unaff_gp;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  *(undefined4 *)(unaff_gp + -0xa94) = 0;
  while (*(int *)(unaff_gp + -0xa94) == 0) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb0),0xffffffff);
    if (*(int *)(unaff_gp + -0xa94) == 0) {
      FUN_ram_02db6d80(&local_18);
      FUN_ram_02dc8208(1,extraout_a1,local_18,local_14);
    }
  }
  FUN_ram_02d1a134();
  return;
}
