// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x804。
// 名称：FUN_ram_02e38298
// 地址：0x2e38298
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38298(int param_1,byte *param_2)

{
  int unaff_gp;

  *param_2 = (byte)(*(uint *)(unaff_gp + 0x804 + param_1 * 4) >> 0xc) & 1;
  return;
}
