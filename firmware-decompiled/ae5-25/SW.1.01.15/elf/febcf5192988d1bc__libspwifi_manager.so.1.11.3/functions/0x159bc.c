// 功能：通过过程链接表转发对 android::RefBase::decStrong 的调用。
// 名称：decStrong
// 地址：0x159bc
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}
