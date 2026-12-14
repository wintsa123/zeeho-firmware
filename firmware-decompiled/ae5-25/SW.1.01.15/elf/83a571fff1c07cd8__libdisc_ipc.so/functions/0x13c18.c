// 功能：实现 DVD_IF_PowerOffResume：处理相关业务逻辑；调用 memcpy、IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVD_IF_PowerOffResume
// 地址：0x13c18
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_PowerOffResume(void *param_1)

{
  int iVar1;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [164];

  local_b0 = 0x2007;
  local_ac = 0;
  memcpy(auStack_a8,param_1,0xa0);
  iVar1 = IPC_FunctionCall(0x15,&local_b0,0xa8);
  if (iVar1 < 0) {
    local_ac = 0xffffffc5;
  }
  return local_ac;
}
