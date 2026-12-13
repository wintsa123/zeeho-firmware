// 功能：通过过程链接表转发对 android::RefBase::weakref_type::incWeak 的调用。
// 名称：incWeak
// 地址：0x1c350
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::weakref_type::incWeak(void *param_1)

{
  incWeak(param_1);
  return;
}
