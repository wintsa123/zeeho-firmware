// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Destroy<service_framework::IPCInt32>、operator_delete，操作全局量 PTR_FUN_0001aa7c_1_0002caf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001aa7c
// 地址：0x1aa7c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001aa7c(undefined4 *param_1)

{
  IPCInt32 *pIVar1;
  IPCInt32 *pIVar2;

  pIVar1 = (IPCInt32 *)param_1[1];
  pIVar2 = (IPCInt32 *)param_1[2];
  *param_1 = &PTR_FUN_0001aa7c_1_0002caf8;
  for (; pIVar2 != pIVar1; pIVar1 = pIVar1 + 8) {
    std::_Destroy<service_framework::IPCInt32>(pIVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return param_1;
}
