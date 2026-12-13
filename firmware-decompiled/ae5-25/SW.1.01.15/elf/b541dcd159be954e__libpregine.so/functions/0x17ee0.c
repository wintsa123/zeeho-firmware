// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_Set_SetOpenFunc
// 地址：0x17ee0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_SetOpenFunc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;

  local_24 = 1;
  local_30 = 0x1013;
  local_28 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_30,0x20);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  return local_2c;
}
