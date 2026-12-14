// 功能：实现 VCD_IF_Set_RandMode：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：VCD_IF_Set_RandMode
// 地址：0x15974
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 VCD_IF_Set_RandMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x401b;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x401b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}
