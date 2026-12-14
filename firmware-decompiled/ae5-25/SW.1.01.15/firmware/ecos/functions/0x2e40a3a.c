// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xee0、0xee1，返回处理结果。
// 名称：FUN_ram_02e40a3a
// 地址：0x2e40a3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40a3a(undefined1 *param_1)

{
  int unaff_gp;

  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  *param_1 = *(undefined1 *)(unaff_gp + 0xee0);
  param_1[1] = *(undefined1 *)(unaff_gp + 0xee1);
  return 0;
}
