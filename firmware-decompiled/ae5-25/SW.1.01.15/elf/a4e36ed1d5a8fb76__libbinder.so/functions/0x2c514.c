// 功能：实现 makeBinderThreadName：处理相关业务逻辑；调用 android::ProcessState::makeBinderThreadName、android_atomic_add、android::String8::String8、String8::isEmpty、android::String8::appendFormat，使用字符串 "Binder_%X_%s"，根据条件分支处理，返回处理结果。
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
