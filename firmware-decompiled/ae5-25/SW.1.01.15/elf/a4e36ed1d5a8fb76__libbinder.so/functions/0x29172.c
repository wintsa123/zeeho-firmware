// 功能：BpRefBase：处理 IncStrongAttempted 事件。
// 名称：onIncStrongAttempted
// 地址：0x29172
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::onIncStrongAttempted(unsigned int, void const*) */

void android::BpRefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  android::RefBase::weakref_type::attemptIncStrong(*(void **)(param_1 + 8));
  return;
}
