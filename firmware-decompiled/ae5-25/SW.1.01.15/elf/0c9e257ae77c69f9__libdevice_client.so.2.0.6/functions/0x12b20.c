// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x12b20
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<android::IBinder>::~sp() */

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
