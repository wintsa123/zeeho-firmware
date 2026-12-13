// 功能：功能未能确认；可见对 android::SortedVectorImpl::indexOf 的调用。
// 名称：find
// 地址：0x29a74
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::find(void const*) const */

undefined4 android::BpBinder::ObjectManager::find(void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = android::SortedVectorImpl::indexOf(param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + iVar1 * 0x10 + 4);
  }
  return uVar2;
}
