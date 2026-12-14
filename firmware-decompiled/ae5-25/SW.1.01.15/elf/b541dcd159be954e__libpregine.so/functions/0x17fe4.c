// 功能：实现 PE_SlowBackward：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SlowBackward
// 地址：0x17fe4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SlowBackward(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;

  local_20 = 0x1009;
  local_18 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
