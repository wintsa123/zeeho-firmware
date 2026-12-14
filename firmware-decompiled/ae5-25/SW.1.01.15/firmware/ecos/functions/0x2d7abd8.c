// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1cd4、0xfffffffd、0xfffffffc，返回处理结果。
// 名称：FUN_ram_02d7abd8
// 地址：0x2d7abd8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7abd8(int param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  *(bool *)param_1 = *(char *)(*(int *)(unaff_gp + -0x1cd4) + 0xd8) != '\0';
  return 0;
}
