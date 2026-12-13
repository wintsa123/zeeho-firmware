// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x3725a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spdiscplayer::DiscPlayer>::~sp() */

sp<spdiscplayer::DiscPlayer> * __thiscall
android::sp<spdiscplayer::DiscPlayer>::~sp(sp<spdiscplayer::DiscPlayer> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
