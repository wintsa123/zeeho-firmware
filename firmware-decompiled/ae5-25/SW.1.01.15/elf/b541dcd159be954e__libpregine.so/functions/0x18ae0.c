// 功能：实现 PE_SetTimeStampCallBackFunction：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetTimeStampCallBackFunction
// 地址：0x18ae0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetTimeStampCallBackFunction(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;

  local_40 = 0x102e;
  local_38 = param_1;
  local_2c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_40,0x38);
  if (iVar1 < 0) {
    local_3c = 0xffffffc8;
  }
  return local_3c;
}
