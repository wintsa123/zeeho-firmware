// 功能：通过过程链接表转发对 android::String8::setTo 的调用。
// 名称：setTo
// 地址：0x141cc
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::setTo(String8 *param_1)

{
  setTo(param_1);
  return;
}
