// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0006aa70
// 地址：0x6aa70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006aa70(undefined4 *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar1 = param_1 + 4;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x9e);
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  return param_1;
}
