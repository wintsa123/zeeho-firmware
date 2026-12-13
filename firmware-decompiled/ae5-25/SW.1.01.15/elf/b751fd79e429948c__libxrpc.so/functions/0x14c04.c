// 功能：功能未能确认；可见对 rcalloc、call 的调用。
// 名称：callFuncId
// 地址：0x14c04
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::callFuncId(unsigned int, int, int, int, bool) */

int __thiscall
XOSAL::RemoteCall::callFuncId
          (RemoteCall *this,uint param_1,int param_2,int param_3,int param_4,bool param_5)

{
  int iVar1;
  uint *local_28;
  int *local_24;

  local_28 = (uint *)0x0;
  local_24 = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_28,0x10,(uchar **)&local_24,4);
  if (iVar1 == 0) {
    *local_28 = 0;
    local_28[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28[2] = param_3;
    *local_28 = param_1;
    local_28[1] = param_2;
    local_28[3] = param_4;
    *local_24 = 0;
    iVar1 = call(this,(uchar *)local_28,0x10,(uchar *)local_24,4,param_5);
    if (iVar1 == 0) {
      iVar1 = *local_24;
    }
    rcfree(this,local_28,local_24);
  }
  else {
    iVar1 = -1;
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x14c,
             "get parameter buffer failed\n");
  }
  return iVar1;
}
