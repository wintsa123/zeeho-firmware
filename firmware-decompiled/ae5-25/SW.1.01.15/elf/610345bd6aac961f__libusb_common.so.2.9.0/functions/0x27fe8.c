// 功能：通过过程链接表转发对 android::String8::append 的调用。
// 名称：append
// 地址：0x27fe8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::append(char *param_1)

{
  append(param_1);
  return;
}
