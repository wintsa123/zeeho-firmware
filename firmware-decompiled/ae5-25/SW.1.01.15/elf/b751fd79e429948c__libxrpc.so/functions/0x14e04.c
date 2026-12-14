// 功能：实现 callFuncId：处理相关业务逻辑；调用 XOSAL::RemoteCall::callFuncId、rcalloc、call、rcfree、LogPrint，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：callFuncId
// 地址：0x14e04
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::callFuncId(unsigned int, bool) */

int __thiscall XOSAL::RemoteCall::callFuncId(RemoteCall *this,uint param_1,bool param_2)

{
  int iVar1;
  uint *local_20;
  int *local_1c;

  local_20 = (uint *)0x0;
  local_1c = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_20,4,(uchar **)&local_1c,4);
  if (iVar1 == 0) {
    *local_20 = 0;
    *local_20 = param_1;
    *local_1c = 0;
    iVar1 = call(this,(uchar *)local_20,4,(uchar *)local_1c,4,param_2);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
    }
    rcfree(this,local_20,local_1c);
  }
  else {
    iVar1 = -1;
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x1a0,
             "get parameter buffer failed\n");
  }
  return iVar1;
}
