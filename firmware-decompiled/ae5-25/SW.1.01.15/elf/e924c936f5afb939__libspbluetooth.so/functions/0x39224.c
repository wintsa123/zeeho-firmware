// 功能：析构 BnBlueToothCallbackImpl 对象。
// 名称：~BnBlueToothCallbackImpl
// 地址：0x39224
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003920a) */
/* WARNING: Removing unreachable block (ram,0x000391f8) */
/* WARNING: Removing unreachable block (ram,0x00039200) */
/* WARNING: Removing unreachable block (ram,0x00039212) */
/* spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl() */

BnBlueToothCallbackImpl * __thiscall
spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  BnBlueToothCallback::~BnBlueToothCallback((BnBlueToothCallback *)this);
  return this;
}
