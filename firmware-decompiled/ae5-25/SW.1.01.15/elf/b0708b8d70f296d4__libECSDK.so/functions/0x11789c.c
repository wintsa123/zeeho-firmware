// 功能：PXCService：读取 SendBuf。
// 名称：getSendBuf
// 地址：0x11789c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::getSendBuf(unsigned int) */

undefined4 __thiscall CarbitECSDK::PXCService::getSendBuf(PXCService *this,uint param_1)

{
  if (*(uint *)(this + 0x38) < param_1) {
    ABuffer::resize((ABuffer *)(this + 0x34),param_1);
  }
  return *(undefined4 *)(this + 0x3c);
}
