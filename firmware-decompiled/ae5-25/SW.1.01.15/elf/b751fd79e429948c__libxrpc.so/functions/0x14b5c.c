// 功能：实现 callFuncId：处理相关业务逻辑；调用 XOSAL::RemoteCall::callFuncId、rcalloc、call、rcfree、LogPrint，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：callFuncId
// 地址：0x14b5c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::callFuncId(unsigned int, int*, bool) */

int __thiscall
XOSAL::RemoteCall::callFuncId(RemoteCall *this,uint param_1,int *param_2,bool param_3)

{
  int iVar1;
  uint *local_28;
  int *local_24 [2];

  local_28 = (uint *)0x0;
  local_24[0] = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_28,4,(uchar **)local_24,8);
  if (iVar1 == 0) {
    *local_28 = 0;
    *local_28 = param_1;
    local_24[0][0] = 0;
    local_24[0][1] = 0;
    iVar1 = call(this,(uchar *)local_28,4,(uchar *)local_24[0],8,param_3);
    if (iVar1 == 0) {
      iVar1 = *local_24[0];
      *param_2 = local_24[0][1];
    }
    rcfree(this,local_28,local_24[0]);
  }
  else {
    iVar1 = -1;
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x131,
             "get parameter buffer failed\n");
  }
  return iVar1;
}
