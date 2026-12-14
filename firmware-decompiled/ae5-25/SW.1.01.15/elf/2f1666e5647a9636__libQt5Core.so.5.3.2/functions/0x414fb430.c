// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fb3e4，操作全局量 PTR_FUN_414fb430_1_41782c30，读写参数对象字段，返回处理结果。
// 名称：FUN_414fb430
// 地址：0x414fb430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fb430(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414fb430_1_41782c30;
  FUN_414fb3e4();
  return param_1;
}
