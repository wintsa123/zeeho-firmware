// 功能：功能未能确认；可见对 rcalloc、call 的调用。
// 名称：callFuncId
// 地址：0x14d60
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::callFuncId(unsigned int, int, bool) */

int __thiscall XOSAL::RemoteCall::callFuncId(RemoteCall *this,uint param_1,int param_2,bool param_3)

{
  int iVar1;
  uint *local_28;
  int *local_24 [2];

  local_28 = (uint *)0x0;
  local_24[0] = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_28,8,(uchar **)local_24,4);
  if (iVar1 == 0) {
    local_28[0] = 0;
    local_28[1] = 0;
    *local_28 = param_1;
    local_28[1] = param_2;
    *local_24[0] = 0;
    iVar1 = call(this,(uchar *)local_28,8,(uchar *)local_24[0],4,param_3);
    if (iVar1 == 0) {
      iVar1 = *local_24[0];
    }
    rcfree(this,local_28,local_24[0]);
  }
  else {
    iVar1 = -1;
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x185,
             "get parameter buffer failed\n");
  }
  return iVar1;
}
