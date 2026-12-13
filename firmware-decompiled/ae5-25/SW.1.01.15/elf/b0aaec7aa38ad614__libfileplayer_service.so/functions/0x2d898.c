// 功能：析构 FileplayerNotifierDeathRecipient 对象。
// 名称：~FileplayerNotifierDeathRecipient
// 地址：0x2d898
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient() */

FileplayerNotifierDeathRecipient * __thiscall
spfileplayer::FileplayerNotifierDeathRecipient::~FileplayerNotifierDeathRecipient
          (FileplayerNotifierDeathRecipient *this)

{
  ~FileplayerNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
