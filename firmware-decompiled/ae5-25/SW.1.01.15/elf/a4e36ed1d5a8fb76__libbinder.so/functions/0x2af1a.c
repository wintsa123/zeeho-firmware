// 功能：实现 acquireObjects：查询、读取或获取所需数据；调用 android::Parcel::acquireObjects、ProcessState::self、acquire_object、sp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：acquireObjects
// 地址：0x2af1a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::acquireObjects() */

void android::Parcel::acquireObjects(void)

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
      acquire_object(asStack_1c,(flat_binder_object *)(*(int *)(iVar3 + iVar1 * 4) + iVar2),in_r0);
    }
    sp<android::ProcessState>::~sp((sp<android::ProcessState> *)asStack_1c);
  }
  return;
}
