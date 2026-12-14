// 功能：实现 VCD_IF_PowerOffResume：处理相关业务逻辑；调用 memset、memcpy、IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：VCD_IF_PowerOffResume
// 地址：0x15756
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 VCD_IF_PowerOffResume(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_64c;
  undefined4 local_648;
  undefined1 auStack_644 [1048];
  undefined1 auStack_22c [540];

  memset(&local_64c,0,0x63c);
  local_64c = 0x4013;
  memcpy(auStack_644,param_1,0x416);
  memcpy(auStack_22c,param_2,0x21c);
  iVar1 = IPC_FunctionCall(0x15,&local_64c,0x63c);
  if (iVar1 < 0) {
    local_648 = 0xffffffc5;
  }
  return local_648;
}
