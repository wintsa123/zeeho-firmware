// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b7a、FUN_0001aa7c、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_0001ab18_1_0002cb10，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ab18
// 地址：0x1ab18
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ab18(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001ab18_1_0002cb10;
  FUN_00019b7a(param_1[0x1c]);
  FUN_0001aa7c(param_1 + 0x18);
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 0xf));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 8));
  service_framework::IPCString::~IPCString((IPCString *)(param_1 + 1));
  return param_1;
}
