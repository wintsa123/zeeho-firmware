// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x25e8、0xfffffff7，返回处理结果。
// 名称：FUN_ram_02d4c6c0
// 地址：0x2d4c6c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c6c0(undefined4 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25e8) == 0) {
    return 0xfffffff7;
  }
  *param_1 = *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x25e8) + 0x54) + 0xc);
  return 0;
}
