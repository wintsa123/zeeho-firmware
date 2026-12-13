// 功能：功能未能确认；可见对 strrchr、String8 的调用。
// 名称：getPathLeaf
// 地址：0x1c7b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getPathLeaf() const */

void android::String8::getPathLeaf(void)

{
  String8 *in_r0;
  char *pcVar1;
  String8 *in_r1;

  pcVar1 = strrchr(*(char **)in_r1,0x2f);
  if (pcVar1 == (char *)0x0) {
    String8(in_r0,in_r1);
  }
  else {
    String8(in_r0,pcVar1 + 1);
  }
  return;
}
