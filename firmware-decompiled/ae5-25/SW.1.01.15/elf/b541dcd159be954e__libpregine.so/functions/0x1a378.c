// 功能：实现 PE_TS_WaitForDSPEndUp：执行同步、等待或加解锁操作；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_TS_WaitForDSPEndUp
// 地址：0x1a378
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_WaitForDSPEndUp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = 0;
  uStack_14 = 0;
  local_10 = 0x18;
  local_20 = 0x6016;
  uStack_18 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
