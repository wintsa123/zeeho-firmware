// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xf0f，返回处理结果。
// 名称：FUN_ram_02e409b2
// 地址：0x2e409b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e409b2(undefined4 param_1)

{
  int unaff_gp;

  *(bool *)param_1 = (*(byte *)(unaff_gp + 0xf0f) & 0xfd) == 1;
  return 0;
}
