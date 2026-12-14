// 功能：实现 PE_Set_SetChkTranCtlFunc：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_Set_SetChkTranCtlFunc
// 地址：0x18764
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_SetChkTranCtlFunc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;

  local_24 = 0x101e;
  local_18 = 6;
  local_1c = param_1;
  local_10 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_24,0x1c);
  if (iVar1 < 0) {
    local_20 = 0xffffffc8;
  }
  return local_20;
}
