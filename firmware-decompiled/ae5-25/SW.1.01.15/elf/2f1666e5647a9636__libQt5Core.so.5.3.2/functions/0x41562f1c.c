// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、FUN_41555da8，操作全局量 PTR_FUN_41562f1c_1_417873bc，读写参数对象字段，返回处理结果。
// 名称：FUN_41562f1c
// 地址：0x41562f1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41562f1c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41562f1c_1_417873bc;
  FUN_414d7bdc(param_1 + 0x2d);
  FUN_41555da8(param_1);
  return param_1;
}
