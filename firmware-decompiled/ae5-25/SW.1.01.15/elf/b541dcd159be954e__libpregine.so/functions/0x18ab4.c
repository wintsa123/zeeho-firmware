// 功能：实现 PE_SetVideoSrcToDisplay：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetVideoSrcToDisplay
// 地址：0x18ab4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetVideoSrcToDisplay(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 uStack_c;

  local_24 = 0x1038;
  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_24,0x1c);
  if (iVar1 < 0) {
    local_20 = 0xffffffc8;
  }
  return local_20;
}
