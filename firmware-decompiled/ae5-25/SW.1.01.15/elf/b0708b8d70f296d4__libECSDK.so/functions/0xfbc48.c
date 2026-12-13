// 功能：DataService：处理 Recv 事件。
// 名称：onRecv
// 地址：0xfbc48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::onRecv() */

undefined4 __thiscall CarbitECSDK::DataService::onRecv(DataService *this)

{
  ABuffer *pAVar1;
  int iVar2;
  undefined4 uVar3;

  pAVar1 = (ABuffer *)getFreeBuf(this);
  if (pAVar1 == (ABuffer *)0x0) {
    uVar3 = 0xfffffffd;
    ecLog(1,4,"ERROR","[DataService]onRecv: failed to getFreeBuf");
  }
  else {
    iVar2 = recvFrame(this,pAVar1);
    if (iVar2 == 0) {
      if (*(int *)pAVar1 == 0) {
        if (this[300] == (DataService)0x0) {
          Util::sleep(0x1e);
        }
        queueFreeBuf(this,pAVar1);
      }
      else {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if ((this[0x3a] == (DataService)0x0) ||
           (iVar2 = EC_ParseIDR(*(uchar **)(pAVar1 + 8),*(uint *)pAVar1), iVar2 != 0)) {
          DataMemoryBarrier(0x1b);
          this[0x3a] = (DataService)0x0;
          DataMemoryBarrier(0x1b);
          queueFrameBuf(this,pAVar1);
        }
        else {
          queueFreeBuf(this,pAVar1);
          ecLog(1,3,&DAT_0029ecec,"[DataService]onRecv: drop a frame,len=%d",*(undefined4 *)pAVar1);
        }
      }
      uVar3 = 0;
      if ((this[300] == (DataService)0x0) && (iVar2 = sendNext(this,0), iVar2 != 0)) {
        uVar3 = 0xfffffffd;
        ecLog(1,4,"ERROR","[DataService]onRecv: failed to sendNext");
      }
    }
    else {
      queueFreeBuf(this,pAVar1);
      uVar3 = 0xfffffffd;
      ecLog(1,4,"ERROR","[DataService]onRecv: failed to recvFrame");
    }
  }
  return uVar3;
}
