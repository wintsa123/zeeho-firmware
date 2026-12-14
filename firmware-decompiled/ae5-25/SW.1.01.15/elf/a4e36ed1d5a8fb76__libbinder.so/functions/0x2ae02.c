// 功能：实现 releaseObjects：清理、释放相关资源或注销对象；调用 android::Parcel::releaseObjects、ProcessState::self、release_object、sp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：releaseObjects
// 地址：0x2ae02
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::releaseObjects() */

void android::Parcel::releaseObjects(void)

{
  void *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  sp asStack_1c [4];

  if (*(int *)((int)in_r0 + 0x18) != 0) {
    ProcessState::self();
    iVar1 = *(int *)((int)in_r0 + 0x18);
    iVar2 = *(int *)((int)in_r0 + 4);
    iVar3 = *(int *)((int)in_r0 + 0x14);
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      release_object(asStack_1c,(flat_binder_object *)(*(int *)(iVar3 + iVar1 * 4) + iVar2),in_r0);
    }
    sp<android::ProcessState>::~sp((sp<android::ProcessState> *)asStack_1c);
  }
  return;
}
