// 功能：Volume：读取 Uuid。
// 名称：getUuid
// 地址：0x1f62c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::getUuid() */

String8 * volume::Volume::getUuid(void)

{
  int in_r0;
  String8 *pSVar1;
  String8 aSStack_20 [4];
  String8 aSStack_1c [8];

  pSVar1 = (String8 *)(in_r0 + 0x30);
  if ((*(int *)(in_r0 + 0x28) == 0) || (*(int *)(*(int *)(in_r0 + 0x28) + -0xc) != 1)) {
    android::String8::String8(aSStack_20,(String8 *)(in_r0 + 0x28));
    android::String8::append((char *)aSStack_20);
    android::String8::String8(aSStack_1c,aSStack_20);
    android::String8::append(aSStack_1c);
    android::String8::setTo(pSVar1);
    android::String8::~String8(aSStack_1c);
    android::String8::~String8(aSStack_20);
  }
  else {
    android::String8::setTo(pSVar1);
  }
  return pSVar1;
}
