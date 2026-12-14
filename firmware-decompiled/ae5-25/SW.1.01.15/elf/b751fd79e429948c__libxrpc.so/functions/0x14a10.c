// 功能：实现 rcalloc：处理相关业务逻辑；调用 XOSAL::RemoteCall::rcalloc、XOSAL::Mutex::lock、LogPrint，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：rcalloc
// 地址：0x14a10
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::rcalloc(unsigned char**, unsigned int, unsigned char**, unsigned int) */

undefined4 __thiscall
XOSAL::RemoteCall::rcalloc
          (RemoteCall *this,uchar **param_1,uint param_2,uchar **param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_4;
  if (param_4 < 0x201) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x201) {
    uVar2 = 0;
    XOSAL::Mutex::lock();
    *(uint *)(*(int *)(this + 0x14) + 0x14) = param_2;
    *(uint *)(*(int *)(this + 0x18) + 4) = param_4;
    *param_1 = (uchar *)(*(int *)(this + 0x14) + 0x18);
    *param_3 = (uchar *)(*(int *)(this + 0x18) + 8);
  }
  else {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcalloc",0x1db,
             "bad input size inSize=%d outSize=%d, max size is %d\n",param_2,param_4,0x200);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
