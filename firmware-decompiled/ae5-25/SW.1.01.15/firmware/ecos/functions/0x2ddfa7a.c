// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x10c、0x108，返回处理结果。
// 名称：FUN_ram_02ddfa7a
// 地址：0x2ddfa7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddfa7a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10c);
  *param_2 = *(undefined4 *)(param_1 + 0x108);
  param_2[1] = uVar1;
  return 0;
}
