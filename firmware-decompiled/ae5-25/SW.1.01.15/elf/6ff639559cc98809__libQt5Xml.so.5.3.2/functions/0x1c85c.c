// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c5ba，操作全局量 PTR_FUN_00021fd4_1_0003c7a4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c85c
// 地址：0x1c85c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c85c(undefined4 *param_1)

{
  FUN_0001c5ba();
  *param_1 = &PTR_FUN_00021fd4_1_0003c7a4;
  return param_1;
}
