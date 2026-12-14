// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_00017aa8_1_0002c530，读写参数对象字段，返回处理结果。
// 名称：FUN_00017aa8
// 地址：0x17aa8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017aa8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017aa8_1_0002c530;
  FUN_00012d8e(param_1 + 10);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
