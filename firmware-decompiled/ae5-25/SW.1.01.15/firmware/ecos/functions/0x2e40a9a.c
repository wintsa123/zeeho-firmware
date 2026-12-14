// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xef2、0xee9、0xeea，返回处理结果。
// 名称：FUN_ram_02e40a9a
// 地址：0x2e40a9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40a9a(undefined1 *param_1)

{
  int unaff_gp;

  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  *param_1 = *(undefined1 *)(unaff_gp + 0xef2);
  param_1[1] = *(undefined1 *)(unaff_gp + 0xee9);
  param_1[3] = *(undefined1 *)(unaff_gp + 0xeea);
  param_1[2] = *(undefined1 *)(unaff_gp + 0xee8);
  return 0;
}
