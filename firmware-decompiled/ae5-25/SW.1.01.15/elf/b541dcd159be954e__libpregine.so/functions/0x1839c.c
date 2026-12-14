// 功能：实现 PE_SetMpgPesPriDataCallbk：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetMpgPesPriDataCallbk
// 地址：0x1839c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetMpgPesPriDataCallbk(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int iStack_c;

  local_24 = 0;
  uStack_1c = 0;
  local_28 = 0x1030;
  local_18 = 0x20;
  if (param_3 == 0 || param_4 == 0) {
    local_24 = 0xffffffe8;
  }
  else {
    uStack_20 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    iStack_c = param_4;
    iVar1 = IPC_FunctionCall(1,&local_28);
    if (iVar1 < 0) {
      local_24 = 0xffffffc8;
    }
  }
  return local_24;
}
