// 功能：功能未能确认；可见对 rcalloc、call 的调用。
// 名称：callFuncId
// 地址：0x2d270
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::callFuncId(unsigned int, int, int, bool) */

int __thiscall
RemoteCall::callFuncId(RemoteCall *this,uint param_1,int param_2,int param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  uint *local_28;
  int *local_24;

  local_28 = (uint *)0x0;
  local_24 = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_28,0xc,(uchar **)&local_24,4);
  if (iVar1 == 0) {
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    local_28[2] = param_3;
    *local_28 = param_1;
    local_28[1] = param_2;
    *local_24 = 0;
    iVar1 = call(this,(uchar *)local_28,0xc,(uchar *)local_24,4,param_4);
    if (iVar1 == 0) {
      iVar1 = *local_24;
      iVar2 = rcfree(this,local_28,local_24);
    }
    else {
      iVar2 = rcfree(this,local_28,local_24);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x159,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
