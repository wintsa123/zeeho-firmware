// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000af638，读写参数对象字段。
// 名称：FUN_00052078
// 地址：0x52078
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00052078(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_LAB_000af638;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
