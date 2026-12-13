// 功能：析构 FileplayerNotifierDeathRecipient 对象。
// 名称：~FileplayerNotifierDeathRecipient
// 地址：0x2d880
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d826) */
/* WARNING: Removing unreachable block (ram,0x0002d82c) */
/* spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient() */

FileplayerNotifierDeathRecipient * __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x442d4;
  *(undefined4 *)(this + 0xc) = 0x442fc;
  android::sp<spfileplayer::FilePlayer>::~sp((sp<spfileplayer::FilePlayer> *)(this + 4));
  *(undefined **)this = &DAT_00044278;
  *(undefined **)(this + 0xc) = &DAT_000442a0;
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
