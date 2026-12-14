// 功能：实现 DI_IF_TrayIn：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DI_IF_TrayIn
// 地址：0x136fa
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DI_IF_TrayIn(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x1004;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x1004,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}
