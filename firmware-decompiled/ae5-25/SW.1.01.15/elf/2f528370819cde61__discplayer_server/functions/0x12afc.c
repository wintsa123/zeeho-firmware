// 功能：功能未能确认；可见对 __android_log_print、IPC_RegFunc 的调用。
// 名称：FUN_00012afc
// 地址：0x12afc
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

void FUN_00012afc(void)

{
  int iVar1;
  pthread_t local_1c;

  __android_log_print(4,"DiscPlayerServer",
                      "[fn_name]:[%s], [line]: %d, IPC_REQ_DISC = 0x%08x, RPC_CMD_MAX = 0x%08x\n",
                      "IPC_INIT_ALL",0x40,2,0x1ff);
  iVar1 = IPC_RegFunc(2,IPC_REQ_ExeDiscCallBackFunc);
  if (iVar1 == 0) {
    iVar1 = pthread_create(&local_1c,(pthread_attr_t *)0x0,FUN_00012830 + 1,(void *)0x6);
    if (iVar1 != 0) {
      __android_log_print(6,"DiscPlayerServer","[%s:%d] pthread ret = 0x%x handle = 0x%x",
                          "IPC_INIT_ALL",0x49,iVar1,local_1c);
      perror("pthread_create");
    }
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] IP_RegFunc(%d) failed: %d\n","IPC_INIT_ALL",
                        0x43,IPC_REQ_ExeDiscCallBackFunc,iVar1);
  }
  return;
}
