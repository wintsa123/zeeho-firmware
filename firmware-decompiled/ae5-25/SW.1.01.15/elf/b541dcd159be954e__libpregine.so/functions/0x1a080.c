// 功能：实现 PE_TS_SkipAVDump：输出日志或调试信息；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_TS_SkipAVDump
// 地址：0x1a080
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_SkipAVDump(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_28 = 0;
  local_1c = 0x1c;
  uStack_20 = 0;
  local_2c = 0x600a;
  uStack_24 = param_1;
  local_18 = param_2;
  local_14 = param_3;
  iVar1 = IPC_FunctionCall(1,&local_2c,0x1c);
  if (iVar1 < 0) {
    local_28 = 0xffffffc8;
  }
  return local_28;
}
