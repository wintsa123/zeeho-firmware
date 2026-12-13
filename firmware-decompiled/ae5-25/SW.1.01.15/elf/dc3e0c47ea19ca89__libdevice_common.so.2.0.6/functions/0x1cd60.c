// 功能：通过过程链接表转发对 libutils.so::android::RefBase::weakref_type::attemptIncStrong 的调用。
// 名称：attemptIncStrong
// 地址：0x1cd60
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::weakref_type::attemptIncStrong(void *param_1)

{
  attemptIncStrong(param_1);
  return;
}
