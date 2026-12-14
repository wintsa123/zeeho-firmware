// 功能：实现 PE_FILE_SetTSPLDRVInfo：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_FILE_SetTSPLDRVInfo
// 地址：0x197a4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_FILE_SetTSPLDRVInfo
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_58 = 0x48;
  local_40 = param_7;
  uStack_3c = param_8;
  local_38 = param_9;
  uStack_34 = param_10;
  local_50 = param_5;
  uStack_4c = param_6;
  local_68 = 0x3031;
  local_30 = param_11;
  uStack_2c = param_12;
  local_28 = param_13;
  uStack_24 = param_14;
  local_60 = param_1;
  local_48 = param_3;
  uStack_44 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_68,0x48);
  if (iVar1 < 0) {
    local_64 = 0xffffffc8;
  }
  return local_64;
}
