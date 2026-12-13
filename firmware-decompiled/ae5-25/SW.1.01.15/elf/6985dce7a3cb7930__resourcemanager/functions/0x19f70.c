// 功能：功能未能确认；可见对 android::RefBase::decStrong 的调用。
// 名称：FUN_00019f70
// 地址：0x19f70
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019f70(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_FUN_00019f70_1_0003e3f8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
