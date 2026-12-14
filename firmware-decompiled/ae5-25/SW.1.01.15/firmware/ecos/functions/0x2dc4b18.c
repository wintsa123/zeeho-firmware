// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x1fd88。
// 名称：FUN_ram_02dc4b18
// 地址：0x2dc4b18
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4b18(undefined1 *param_1)

{
  undefined1 *puVar1;
  int unaff_gp;

  for (puVar1 = param_1; (int)puVar1 - (int)param_1 <= *(int *)(unaff_gp + -0x1fd88);
      puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  return;
}
