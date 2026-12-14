// 功能：实现 rcfree：处理相关业务逻辑；调用 XOSAL::RemoteCall::rcfree、LogPrint、memset、XOSAL::Mutex::unlock，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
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
