// 功能：实现 PE_SetNavQueueCallBackFunction：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetNavQueueCallBackFunction
// 地址：0x1855c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetNavQueueCallBackFunction(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;

  local_34 = 0x1012;
  local_2c = param_1;
  local_20 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_34,0x2c);
  if (iVar1 < 0) {
    local_30 = 0xffffffc8;
  }
  return local_30;
}
