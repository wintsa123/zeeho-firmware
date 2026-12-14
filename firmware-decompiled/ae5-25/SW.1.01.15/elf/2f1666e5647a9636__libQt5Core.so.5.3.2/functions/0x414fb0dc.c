// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fad2c、FUN_414fb0c6，操作全局量 PTR_FUN_414fb0dc_1_41782c90，读写参数对象字段，返回处理结果。
// 名称：FUN_414fb0dc
// 地址：0x414fb0dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fb0dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414fb0dc_1_41782c90;
  FUN_414fad2c(param_1 + 6);
  FUN_414fb0c6(param_1 + 5);
  return param_1;
}
