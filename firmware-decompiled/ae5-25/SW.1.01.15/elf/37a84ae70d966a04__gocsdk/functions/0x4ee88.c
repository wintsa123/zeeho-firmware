// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_000af568，读写参数对象字段。
// 名称：FUN_0004ee88
// 地址：0x4ee88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004ee88(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &PTR_LAB_000af568;
  return;
}
