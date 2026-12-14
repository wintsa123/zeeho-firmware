// 功能：实现 PE_TS_SwitchContext：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_TS_SwitchContext
// 地址：0x1a2e4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_TS_SwitchContext(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_2c = 0;
  uStack_24 = 0;
  local_20 = 0x20;
  local_30 = 0x6014;
  uStack_28 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_30,0x20);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  return local_2c;
}
