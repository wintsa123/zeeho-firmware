// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x13f70
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::sp<network::NetworkMsgListenerItf>::~sp() */

sp<network::NetworkMsgListenerItf> * __thiscall
android::sp<network::NetworkMsgListenerItf>::~sp(sp<network::NetworkMsgListenerItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
