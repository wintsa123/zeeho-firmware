// 功能：android：设置 TheContextObject。
// 名称：setTheContextObject
// 地址：0x2d410
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::setTheContextObject(android::sp<android::BBinder>) */

void android::setTheContextObject(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (the_context_object != (int *)0x0) {
    android::RefBase::decStrong
              ((void *)(*(int *)(*the_context_object + -0xc) + (int)the_context_object));
  }
  the_context_object = piVar1;
  return;
}
