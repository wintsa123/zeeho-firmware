// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：unlockSnapshot
// 地址：0x1abf0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::unlockSnapshot() */

undefined4 __thiscall videoin::BpVideoIn::unlockSnapshot(BpVideoIn *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  if (*(void **)(this + 0x34) == (void *)0x0) {
    __android_log_print(6,&DAT_0001dbfe,"[%s %d] No Mapping yet.\n","unlockSnapshot",0x123);
    uVar1 = 0xfffffffd;
  }
  else {
    flush_and_invalidate(this,*(void **)(this + 0x34),*(uint *)(this + 0x38));
    free_va(this,*(uint *)(this + 0x30),*(uchar **)(this + 0x34),*(int *)(this + 0x38));
    __android_log_print(4,&DAT_0001dbfe,"[%s %d] Flush and Free.\n","unlockSnapshot",0x11c);
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    IVideoIn::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),8,aPStack_70,aPStack_40,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
