// 功能：实现 merge：复制、移动或整理数据；调用 android::SortedVectorImpl::merge、VectorImpl::itemSize、add，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：merge
// 地址：0x1e528
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::merge(android::VectorImpl const&) */

int __thiscall android::SortedVectorImpl::merge(SortedVectorImpl *this,VectorImpl *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 8) != 0) {
    pvVar3 = *(void **)(param_1 + 4);
    iVar1 = VectorImpl::itemSize((VectorImpl *)this);
    iVar5 = *(int *)(param_1 + 8);
    for (iVar4 = 0; iVar5 != iVar4; iVar4 = iVar4 + 1) {
      iVar2 = add(this,pvVar3);
      pvVar3 = (void *)((int)pvVar3 + iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  return 0;
}
