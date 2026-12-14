// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7414，读写参数对象字段。
// 名称：FUN_ram_02dc78f8
// 地址：0x2dc78f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc78f8(undefined1 param_1)

{
  int unaff_gp;

  FUN_ram_02dc7414(1);
  *(undefined1 *)(unaff_gp + -0x1e36d) = param_1;
  return;
}
