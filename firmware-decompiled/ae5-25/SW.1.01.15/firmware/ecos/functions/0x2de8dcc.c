// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa64、0xa60，返回处理结果。
// 名称：FUN_ram_02de8dcc
// 地址：0x2de8dcc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8dcc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0xa64);
  *param_2 = *(undefined4 *)(param_1 + 0xa60);
  param_2[1] = uVar1;
  return 0;
}
