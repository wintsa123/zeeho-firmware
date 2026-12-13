// 功能：功能未能确认；可见对 Parcel::closeFileDescriptors、self 的调用。
// 名称：freeBuffer
// 地址：0x2d670
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::freeBuffer(android::Parcel*, unsigned char const*, unsigned int, void
   const*, unsigned int, void*) */

void android::IPCThreadState::freeBuffer
               (Parcel *param_1,uchar *param_2,uint param_3,void *param_4,uint param_5,void *param_6
               )

{
  int iVar1;

  if (param_1 != (Parcel *)0x0) {
    Parcel::closeFileDescriptors(param_1);
  }
  iVar1 = self();
  Parcel::writeInt32(iVar1 + 0x60U);
  Parcel::writePointer(iVar1 + 0x60U);
  return;
}
