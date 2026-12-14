// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x25c4、0xffffffff、0x1001e，返回处理结果。
// 名称：FUN_ram_02d52814
// 地址：0x2d52814
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52814(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    return 0xffffffff;
  }
  *(bool *)param_1 = (*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0x1001e) != 0;
  return 0;
}
