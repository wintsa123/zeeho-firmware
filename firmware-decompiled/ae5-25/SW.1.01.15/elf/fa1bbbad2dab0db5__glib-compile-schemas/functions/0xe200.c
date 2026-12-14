// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000cd78，读写参数对象字段。
// 名称：FUN_0000e200
// 地址：0xe200
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000e200(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000cd78(*param_1,param_2,param_3);
  *param_1 = 0;
  return;
}
