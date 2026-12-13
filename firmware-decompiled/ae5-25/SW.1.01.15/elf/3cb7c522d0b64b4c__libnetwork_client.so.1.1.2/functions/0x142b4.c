// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x142b4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::sp<network::NetworkManagerItf>::~sp() */

sp<network::NetworkManagerItf> * __thiscall
android::sp<network::NetworkManagerItf>::~sp(sp<network::NetworkManagerItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
