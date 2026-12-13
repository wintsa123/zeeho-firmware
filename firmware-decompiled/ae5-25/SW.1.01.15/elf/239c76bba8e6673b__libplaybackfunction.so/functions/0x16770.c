// 功能：功能未能确认；可见对 IPC_FunctionCall、LogPrint 的调用。
// 名称：MCF_IPCInit
// 地址：0x16770
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MCF_IPCInit() */

void MCF_IPCInit(void)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = 2;
  local_c = 0;
  iVar1 = IPC_FunctionCall(10,local_10);
  if (iVar1 == 0) {
    return;
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","MCF_IPCInit",0x54,
           "IPC_FunctionCall failed\n");
  return;
}
