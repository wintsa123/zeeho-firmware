// 功能：TransCaller：设置 ClientDisconnected。
// 名称：setClientDisconnected
// 地址：0x153fc
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::setClientDisconnected(void*) */

int __thiscall TransCaller::setClientDisconnected(TransCaller *this,void *param_1)

{
  TransCaller *pTVar1;
  int iVar2;

  XOSAL::Mutex::lock();
  pTVar1 = *(TransCaller **)(this + 0x14);
  while( true ) {
    if (pTVar1 == this + 0x14) {
      LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","setClientDisconnected"
               ,0x93,"find client fail\n");
      XOSAL::Mutex::unlock();
      return 0;
    }
    iVar2 = *(int *)(pTVar1 + 8);
    if (*(void **)(iVar2 + 0xc) == param_1) break;
    pTVar1 = *(TransCaller **)pTVar1;
  }
  XOSAL::Mutex::lock();
  if (*(int *)(iVar2 + 8) == 1) {
    LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","setClientDisconnected",
             0x89,"client(0x%x) has been disconnected.\n",param_1);
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 1;
    if (*(TransNotifier **)(iVar2 + 4) != (TransNotifier *)0x0) {
      TransNotifier::setClientDisconnected(*(TransNotifier **)(iVar2 + 4));
    }
  }
  XOSAL::Mutex::unlock();
  XOSAL::Mutex::unlock();
  return iVar2;
}
