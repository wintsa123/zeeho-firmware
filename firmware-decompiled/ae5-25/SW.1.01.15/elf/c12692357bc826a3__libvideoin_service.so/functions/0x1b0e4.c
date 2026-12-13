// 功能：构造 BpVideoIn 对象。
// 名称：BpVideoIn
// 地址：0x1b0e4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::BpVideoIn(android::sp<android::IBinder> const&) */

BpVideoIn * __thiscall videoin::BpVideoIn::BpVideoIn(BpVideoIn *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  android::BpInterface<videoin::IVideoIn>::BpInterface
            ((BpInterface<videoin::IVideoIn> *)this,(sp *)&PTR_DAT_0002f598);
  *(undefined4 *)this = 0x2f5d0;
  *(undefined4 *)(this + 0x48) = 0x2f698;
  *(undefined4 *)(this + 4) = 0x2f668;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return this;
}
