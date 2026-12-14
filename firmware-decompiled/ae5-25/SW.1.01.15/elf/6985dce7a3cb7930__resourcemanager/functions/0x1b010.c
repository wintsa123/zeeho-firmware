// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ee8、FUN_0001ab9c、FUN_0001afec、FUN_00021f48、FUN_0001abac，操作全局量 PTR_FUN_0001b010_1_0003e5d0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b010
// 地址：0x1b010
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b010(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001b010_1_0003e5d0;
  FUN_00021ee8(param_1 + 5);
  FUN_00021ee8(param_1 + 7);
  FUN_0001ab9c(param_1 + 0x2e);
  FUN_0001ab9c(param_1 + 0x2c);
  FUN_0001afec(param_1 + 0x28);
  FUN_0001afec(param_1 + 0x25);
  FUN_0001ab9c(param_1 + 0x24);
  FUN_0001ab9c(param_1 + 0x22);
  FUN_0001ab9c(param_1 + 0x20);
  FUN_0001ab9c(param_1 + 0x1e);
  FUN_0001ab9c(param_1 + 0x1c);
  FUN_0001ab9c(param_1 + 0x1a);
  FUN_0001ab9c(param_1 + 0x18);
  FUN_0001ab9c(param_1 + 0x16);
  FUN_0001ab9c(param_1 + 0x14);
  FUN_0001ab9c(param_1 + 0x12);
  FUN_0001ab9c(param_1 + 0x10);
  FUN_0001ab9c(param_1 + 0xe);
  FUN_0001ab9c(param_1 + 0xc);
  FUN_0001ab9c(param_1 + 10);
  FUN_00021f48(param_1 + 7);
  FUN_00021f48(param_1 + 5);
  FUN_0001abac(param_1);
  return param_1;
}
