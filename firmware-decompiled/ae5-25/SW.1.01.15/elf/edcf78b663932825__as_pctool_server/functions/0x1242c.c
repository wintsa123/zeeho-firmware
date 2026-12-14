// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5d6b6f5b，返回处理结果。
// 名称：FUN_0001242c
// 地址：0x1242c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001242c(void)

{
  undefined4 *in_r3;

  *in_r3 = 0x5d6b6f5b;
  *(undefined1 *)(in_r3 + 1) = 0;
  return 5;
}
