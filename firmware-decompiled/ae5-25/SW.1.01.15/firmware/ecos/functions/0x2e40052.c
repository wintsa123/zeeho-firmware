// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xefc、0xefb，返回处理结果。
// 名称：FUN_ram_02e40052
// 地址：0x2e40052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40052(undefined1 *param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = *(undefined1 *)(unaff_gp + 0xefc);
  *param_1 = *(undefined1 *)(unaff_gp + 0xefb);
  param_1[1] = uVar1;
  return 0;
}
