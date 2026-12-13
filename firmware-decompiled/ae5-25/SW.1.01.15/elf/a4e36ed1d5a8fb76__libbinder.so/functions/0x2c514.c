// 功能：功能未能确认；可见对 android_atomic_add、android::String8::String8 的调用。
// 名称：makeBinderThreadName
// 地址：0x2c514
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::makeBinderThreadName() */

void android::ProcessState::makeBinderThreadName(void)

{
  String8 *in_r0;
  undefined4 uVar1;
  int iVar2;
  int in_r1;

  uVar1 = android_atomic_add(1,in_r1 + 100);
  android::String8::String8(in_r0);
  iVar2 = String8::isEmpty((String8 *)(in_r1 + 0x60));
  if (iVar2 == 0) {
    android::String8::appendFormat((char *)in_r0,"Binder_%X_%s",uVar1,*(undefined4 *)(in_r1 + 0x60))
    ;
  }
  else {
    android::String8::appendFormat((char *)in_r0,"Binder_%X",uVar1);
  }
  iVar2 = String8::isEmpty((String8 *)(in_r1 + 0x60));
  if (iVar2 == 0) {
    android::String8::clear();
  }
  return;
}
