// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xb14、0xb10、0xffffffff，返回处理结果。
// 名称：FUN_ram_02db205a
// 地址：0x2db205a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db205a(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb14) == param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(int *)(unaff_gp + -0xb10) != param_1) {
      return 0xffffffff;
    }
  }
  *(undefined4 *)(unaff_gp + -0xb14 + iVar1 * 4) = 0;
  *(int *)(unaff_gp + -0xb18) = *(int *)(unaff_gp + -0xb18) + -1;
  return 0;
}
