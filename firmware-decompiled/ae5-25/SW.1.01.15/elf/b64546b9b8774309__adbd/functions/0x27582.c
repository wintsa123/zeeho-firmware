// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00027582
// 地址：0x27582
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027582(undefined4 *param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  *param_1 = puVar1 + 2;
  return 2;
}
