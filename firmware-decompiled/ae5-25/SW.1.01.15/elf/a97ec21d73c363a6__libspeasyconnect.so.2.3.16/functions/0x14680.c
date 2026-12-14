// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013982、FUN_00013948、FUN_00013ee2，操作全局量 PTR_FUN_00013f3c_1_0002c440，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014680
// 地址：0x14680
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014680(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013f3c_1_0002c440;
  if (param_1[5] != 0) {
    FUN_00013982(param_1 + 5);
  }
  if (param_1[3] != 0) {
    FUN_00013948(param_1 + 3);
  }
  FUN_00013ee2(param_1 + 1);
  return param_1;
}
