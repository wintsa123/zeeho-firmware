// 功能：析构 RemoteCall 对象。
// 名称：~RemoteCall
// 地址：0x14298
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::~RemoteCall() */

RemoteCall * __thiscall XOSAL::RemoteCall::~RemoteCall(RemoteCall *this)

{
  int iVar1;
  Connection *this_00;
  Mutex *this_01;
  int *piVar2;
  undefined4 *puVar3;

  *(undefined ***)this = &PTR__RemoteCall_00027e94;
  if (*(int *)(this + 8) != 0) {
    **(undefined4 **)(this + 0x14) = 0x3eb;
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 2;
    *(undefined4 *)(*(int *)(this + 0x14) + 8) = 0;
    *(undefined4 *)(*(int *)(this + 0x14) + 0xc) = 0x14;
    *(undefined4 *)(*(int *)(this + 0x14) + 0x10) = *(undefined4 *)(this + 8);
    XOSAL::Connection::send(*(uchar **)(this + 0xc),*(int *)(this + 0x14));
    **(undefined4 **)(this + 0x18) = 0xffffffff;
    XOSAL::Connection::recv(*(uchar **)(this + 0xc),*(int *)(this + 0x18));
    if (**(int **)(this + 0x18) != 0) {
      LogPrint("<2>[xrpc-clien][%s %s %s %d] WRN: ","","src/RemoteCall.cpp","~RemoteCall",0x10d,
               "destroy remote object failed\n");
    }
    *(undefined4 *)(this + 8) = 0;
  }
  this_00 = *(Connection **)(this + 0xc);
  if (this_00 != (Connection *)0x0) {
    XOSAL::Connection::~Connection(this_00);
    operator_delete(this_00,0x14);
    *(undefined4 *)(this + 0xc) = 0;
  }
  iVar1 = DAT_0002816c;
  if (DAT_0002816c != 0) {
    XOSAL::Mutex::lock();
    XOSAL::Mutex::lock();
    for (piVar2 = *(int **)(iVar1 + 0x14); piVar2 != (int *)(iVar1 + 0x14); piVar2 = (int *)*piVar2)
    {
      puVar3 = (undefined4 *)piVar2[2];
      if (this == (RemoteCall *)*puVar3) {
        if ((void *)puVar3[2] != (void *)0x0) {
          free((void *)puVar3[2]);
        }
        operator_delete(puVar3,0x10);
      }
    }
    XOSAL::Mutex::unlock();
    XOSAL::Mutex::unlock();
  }
  this_01 = *(Mutex **)(this + 0x10);
  if (this_01 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_01);
    operator_delete(this_01,4);
  }
  free(*(void **)(this + 0x14));
  free(*(void **)(this + 0x18));
  return this;
}
