// 功能：RemoteCall：初始化 Check。
// 名称：initCheck
// 地址：0x14858
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::initCheck() */

undefined4 __thiscall XOSAL::RemoteCall::initCheck(RemoteCall *this)

{
  if (*(int *)(this + 8) == 0) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","initCheck",0x123,
             "remote handle is null, plz check it.\n");
    return 0xffffffff;
  }
  return 0;
}
