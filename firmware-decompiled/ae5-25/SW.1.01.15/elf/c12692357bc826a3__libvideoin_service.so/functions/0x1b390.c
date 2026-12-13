// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1b390
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::sp<videoin::IVideoInCallback>::~sp() */

sp<videoin::IVideoInCallback> * __thiscall
android::sp<videoin::IVideoInCallback>::~sp(sp<videoin::IVideoInCallback> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
