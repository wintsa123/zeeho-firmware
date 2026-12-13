// 功能：通过过程链接表转发对 android::String8::clear 的调用。
// 名称：clear
// 地址：0x136bc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::clear(void)

{
  clear();
  return;
}
