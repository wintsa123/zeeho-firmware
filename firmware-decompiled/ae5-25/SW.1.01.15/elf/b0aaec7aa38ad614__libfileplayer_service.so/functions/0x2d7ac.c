// 功能：构造 FileplayerNotifierDeathRecipient 对象。
// 名称：FileplayerNotifierDeathRecipient
// 地址：0x2d7ac
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FileplayerNotifierDeathRecipient::FileplayerNotifierDeathRecipient(android::sp<spfileplayer::FilePlayer>
   const&, int) */

FileplayerNotifierDeathRecipient * __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this,sp *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0xc));
  *(undefined4 *)this = 0x442d4;
  *(undefined4 *)(this + 0xc) = 0x442fc;
  *(undefined4 *)(this + 4) = 0;
  *(int *)(this + 8) = param_2;
  FUN_0002d42c(this + 4,*(undefined4 *)param_1);
  return this;
}
