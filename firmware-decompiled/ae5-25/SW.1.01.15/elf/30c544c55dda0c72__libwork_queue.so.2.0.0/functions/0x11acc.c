// 功能：通过过程链接表转发对 libutils.so::android::RefBase::decStrong 的调用。
// 名称：decStrong
// 地址：0x11acc
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}
