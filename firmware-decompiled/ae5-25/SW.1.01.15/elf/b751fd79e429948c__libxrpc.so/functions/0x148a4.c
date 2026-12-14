// 功能：实现 call：处理相关业务逻辑；调用 XOSAL::RemoteCall::call、LogPrint、XOSAL::Connection::send、memset、XOSAL::Connection::recv，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：call
// 地址：0x148a4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::call(unsigned char*, unsigned int, unsigned char*, unsigned int, bool) */

undefined4 __thiscall
XOSAL::RemoteCall::call
          (RemoteCall *this,uchar *param_1,uint param_2,uchar *param_3,uint param_4,bool param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(this + 0xc) == 0) || (*(int *)(this + 8) == 0)) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1b6,
             "mConn=0x%x, pRemoteObjHandle=0x%x\n",*(int *)(this + 0xc),*(int *)(this + 8));
    uVar2 = 0xffffffff;
  }
  else if ((param_1 == (uchar *)(*(undefined4 **)(this + 0x14) + 6)) &&
          (param_3 == (uchar *)(*(int *)(this + 0x18) + 8))) {
    **(undefined4 **)(this + 0x14) = 0x3eb;
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 1;
    *(uint *)(*(int *)(this + 0x14) + 8) = (uint)param_5;
    *(undefined4 *)(*(int *)(this + 0x14) + 0xc) = 0x218;
    *(undefined4 *)(*(int *)(this + 0x14) + 0x10) = *(undefined4 *)(this + 8);
    *(uint *)(*(int *)(this + 0x14) + 0x14) = param_2;
    iVar1 = XOSAL::Connection::send(*(uchar **)(this + 0xc),*(int *)(this + 0x14));
    if (iVar1 < 1) {
      LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1ca,
               "send data failed\n");
      uVar2 = 0xfffffffd;
    }
    else {
      memset(*(void **)(this + 0x18),0,0x208);
      iVar1 = XOSAL::Connection::recv(*(uchar **)(this + 0xc),*(int *)(this + 0x18));
      if (iVar1 < 1) {
        LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1d0,
                 "recv return message failed\n");
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = **(undefined4 **)(this + 0x18);
      }
    }
  }
  else {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1bc,"bad param\n"
            );
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
