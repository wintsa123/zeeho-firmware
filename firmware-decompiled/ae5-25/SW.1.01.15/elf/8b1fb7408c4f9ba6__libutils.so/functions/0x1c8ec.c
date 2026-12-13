// 功能：功能未能确认；可见对 find_extension、String8 的调用。
// 名称：getPathExtension
// 地址：0x1c8ec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getPathExtension() const */

void android::String8::getPathExtension(void)

{
  String8 *in_r0;
  char *pcVar1;
  String8 *in_r1;

  pcVar1 = (char *)find_extension(in_r1);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  String8(in_r0,pcVar1);
  return;
}
