// 功能：BpVideoIn：读取 RALBufferCount。
// 名称：getRALBufferCount
// 地址：0x1ad68
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::getRALBufferCount() */

undefined4 __thiscall videoin::BpVideoIn::getRALBufferCount(BpVideoIn *this)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xb,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  *(undefined4 *)(this + 0x14) = uVar1;
  init_buf_pal_info(this);
  uVar1 = *(undefined4 *)(this + 0x14);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
