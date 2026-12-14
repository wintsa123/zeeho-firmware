// 功能：实现 UT_TriggerCallbackFunction：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：UT_TriggerCallbackFunction
// 地址：0x18504
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 UT_TriggerCallbackFunction(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_c;

  local_20 = 0x1036;
  local_1c = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
