// 功能：功能未能确认；可见对 memcpy、IPC_FunctionCall 的调用。
// 名称：CDDA_IF_DiscInsert
// 地址：0x14a9c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_DiscInsert(void *param_1)

{
  int iVar1;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1052];

  memset(&local_430,0,0x420);
  local_430 = 0x3003;
  memcpy(auStack_428,param_1,0x416);
  iVar1 = IPC_FunctionCall(0x15,&local_430,0x420);
  if (iVar1 < 0) {
    local_42c = 0xffffffc5;
  }
  return local_42c;
}
