// 功能：析构 FileplayerNotifierDeathRecipient 对象。
// 名称：~FileplayerNotifierDeathRecipient
// 地址：0x2d888
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to
   spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient() */

void __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this)

{
  ~FileplayerNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
