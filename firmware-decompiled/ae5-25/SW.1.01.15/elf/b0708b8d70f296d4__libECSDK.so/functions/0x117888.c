// 功能：PXCService：读取 RecvBuf。
// 名称：getRecvBuf
// 地址：0x117888
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::getRecvBuf(unsigned int) */

undefined4 __thiscall CarbitECSDK::PXCService::getRecvBuf(PXCService *this,uint param_1)

{
  if (*(uint *)(this + 0x2c) < param_1) {
    ABuffer::resize((ABuffer *)(this + 0x28),param_1);
  }
  return *(undefined4 *)(this + 0x30);
}
