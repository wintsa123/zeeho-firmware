// 功能：BpRefBase：处理 LastStrongRef 事件。
// 名称：onLastStrongRef
// 地址：0x29130
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::onLastStrongRef(void const*) */

void android::BpRefBase::onLastStrongRef(void *param_1)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  return;
}
