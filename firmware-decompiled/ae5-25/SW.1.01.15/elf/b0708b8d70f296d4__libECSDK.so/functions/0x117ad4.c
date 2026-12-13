// 功能：功能未能确认；可见对 ecLog、ABuffer::resize 的调用。
// 名称：recycleSendBuf
// 地址：0x117ad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::recycleSendBuf() */

void __thiscall CarbitECSDK::PXCService::recycleSendBuf(PXCService *this)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 0x38);
  if (uVar2 < 0x2801) {
    return;
  }
  if (*(code **)(*(int *)this + 0x14) == getName + 1) {
    pcVar1 = "PXCService";
  }
  else {
    pcVar1 = (char *)(**(code **)(*(int *)this + 0x14))();
    uVar2 = *(uint *)(this + 0x38);
  }
  ecLog(1,2,"INFO","[%s]recycleSendBuf: %d oversize MAX_BUF_SIZE",pcVar1,uVar2);
  ABuffer::resize((ABuffer *)(this + 0x34),0x2800);
  return;
}
