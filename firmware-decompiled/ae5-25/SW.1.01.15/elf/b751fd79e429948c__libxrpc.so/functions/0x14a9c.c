// 功能：功能未能确认；可见对 LogPrint、XOSAL::Mutex::unlock 的调用。
// 名称：rcfree
// 地址：0x14a9c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::rcfree(void*, void*) */

undefined4 __thiscall XOSAL::RemoteCall::rcfree(RemoteCall *this,void *param_1,void *param_2)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0 || param_2 == (void *)0x0) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcfree",0x1ea,
             "invalid input buffer address\n");
    uVar1 = 0xffffffff;
  }
  else if (((void *)(*(int *)(this + 0x14) + 0x18) == param_1) &&
          (param_2 == (void *)(*(int *)(this + 0x18) + 8))) {
    memset((void *)(*(int *)(this + 0x14) + 0x18),0,0x200);
    memset((void *)(*(int *)(this + 0x18) + 8),0,0x200);
    XOSAL::Mutex::unlock();
    uVar1 = 0;
  }
  else {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcfree",0x1ef,
             "bad addr\n");
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
