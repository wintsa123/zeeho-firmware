// 功能：实现 DVD_IF_CMD：处理相关业务逻辑；调用 IPC_FunctionCall_timeout、IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVD_IF_CMD
// 地址：0x13bd8
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_CMD(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_24 = 0x2006;
  local_20 = 0;
  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  if (param_1 == 4) {
    iVar1 = IPC_FunctionCall_timeout();
  }
  else {
    iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  }
  if (iVar1 < 0) {
    local_20 = 0xffffffc5;
  }
  return local_20;
}
