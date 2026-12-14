// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1aff2，使用字符串 "Get[%s] "，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1c88c
// 地址：0x2d1c88c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1c88c(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02e6869e("Get[%s]\n",param_1);
  *(undefined4 *)(unaff_gp + -0x6bd4) = 1;
  while (*(int *)(unaff_gp + -0x6bd4) != 2) {
    FUN_ram_02d1aff2(500);
  }
  return 0;
}
