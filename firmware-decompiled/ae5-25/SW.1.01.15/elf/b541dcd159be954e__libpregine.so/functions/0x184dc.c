// 功能：实现 UT_SetFunctionNameCallBackFunction：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：UT_SetFunctionNameCallBackFunction
// 地址：0x184dc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 UT_SetFunctionNameCallBackFunction(undefined4 param_1)

{
  int iVar1;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_c;

  local_88 = 0x1035;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(1,&local_88,0x80);
  if (iVar1 < 0) {
    local_84 = 0xffffffc8;
  }
  return local_84;
}
