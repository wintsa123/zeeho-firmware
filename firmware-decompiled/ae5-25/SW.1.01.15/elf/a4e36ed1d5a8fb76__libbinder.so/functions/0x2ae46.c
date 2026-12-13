// 功能：功能未能确认；可见对 releaseObjects 的调用。
// 名称：freeDataNoInit
// 地址：0x2ae46
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::freeDataNoInit() */

void android::Parcel::freeDataNoInit(void)

{
  int in_r0;

  if (*(code **)(in_r0 + 0x28) == (code *)0x0) {
    releaseObjects();
    if (*(void **)(in_r0 + 4) != (void *)0x0) {
      free(*(void **)(in_r0 + 4));
    }
    if (*(void **)(in_r0 + 0x14) != (void *)0x0) {
      free(*(void **)(in_r0 + 0x14));
      return;
    }
  }
  else {
    (**(code **)(in_r0 + 0x28))();
  }
  return;
}
