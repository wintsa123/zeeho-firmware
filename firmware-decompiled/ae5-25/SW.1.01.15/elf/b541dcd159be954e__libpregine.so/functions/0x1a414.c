// 功能：实现 PE_SetEventConfiguration：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_SetEventConfiguration
// 地址：0x1a414
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_SetEventConfiguration
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = param_5;
  local_34 = 0xb003;
  local_2c = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_34,0x24);
  if (iVar1 < 0) {
    local_30 = 0xffffffc8;
  }
  return local_30;
}
