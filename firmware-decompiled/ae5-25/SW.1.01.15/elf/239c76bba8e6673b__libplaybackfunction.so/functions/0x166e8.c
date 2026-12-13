// 功能：功能未能确认；可见对 IPC_RegFunc、SOBJ_Initialize 的调用。
// 名称：IPC_INIT_ALL
// 地址：0x166e8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IPC_INIT_ALL() */

void IPC_INIT_ALL(void)

{
  int iVar1;
  pthread_t pStack_c;

  IPC_RegFunc(1,IPC_REQ_ExeMw2PeCallBackFunc);
  IPC_RegFunc(3,IPC_REQ_ExeSobj2PeCallBackFunc);
  IPC_RegFunc(4,IPC_REQ_FS_FUNC);
  SOBJ_Initialize();
  iVar1 = pthread_create(&pStack_c,(pthread_attr_t *)0x0,run_rpc_server,(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","IPC_INIT_ALL",0x49,
           "create pthread failed\n");
  return;
}
