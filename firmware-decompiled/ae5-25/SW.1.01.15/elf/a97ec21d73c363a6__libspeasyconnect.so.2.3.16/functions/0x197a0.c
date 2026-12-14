// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_000197a0_1_0002cb70，读写参数对象字段，返回处理结果。
// 名称：FUN_000197a0
// 地址：0x197a0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000197a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000197a0_1_0002cb70;
  FUN_00012d8e(param_1 + 0x15);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xc));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 5));
  return param_1;
}
