// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019006、FUN_00018ffc、FUN_00018ff2，操作全局量 PTR_FUN_00018ec6_1_0002fa34，读写参数对象字段，返回处理结果。
// 名称：FUN_00018ec6
// 地址：0x18ec6
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018ec6(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018ec6_1_0002fa34;
  FUN_00019006(param_1[3]);
  FUN_00018ffc(param_1[2]);
  FUN_00018ff2(param_1[1]);
  return param_1;
}
