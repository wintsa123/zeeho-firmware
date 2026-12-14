// 功能：实现 PE_Set_SetSVMUpdateOverWrite：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_Set_SetSVMUpdateOverWrite
// 地址：0x187c4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_SetSVMUpdateOverWrite(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;

  local_30 = 0x1020;
  local_24 = 8;
  local_28 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_30,0x28);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  return local_2c;
}
