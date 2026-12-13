// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// 名称：reallocData
// 地址：0x130aa0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<float>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void QVector<float>::reallocData(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  RefCount *pRVar4;
  size_t __n;

  if (param_3 == 0) {
    pRVar4 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    pRVar4 = (RefCount *)*param_1;
    if (((*(uint *)(pRVar4 + 8) & 0x7fffffff) == param_3) && (*(uint *)pRVar4 < 2)) {
      iVar1 = *(int *)(pRVar4 + 4);
      if (iVar1 < param_2) {
        memset(pRVar4 + *(int *)(pRVar4 + 0xc) + iVar1 * 4,0,(param_2 - iVar1) * 4);
      }
      *(int *)(pRVar4 + 4) = param_2;
    }
    else {
      pRVar4 = (RefCount *)QArrayData::allocate(4);
      if (pRVar4 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar3 = *param_1;
      *(int *)(pRVar4 + 4) = param_2;
      iVar1 = *(int *)(iVar3 + 4);
      pvVar2 = (void *)(iVar3 + *(int *)(iVar3 + 0xc));
      if (param_2 <= iVar1) {
        iVar1 = param_2;
      }
      __n = (iVar3 + *(int *)(iVar3 + 0xc) + iVar1 * 4) - (int)pvVar2;
      pvVar2 = memcpy(pRVar4 + *(int *)(pRVar4 + 0xc),pvVar2,__n);
      if (*(int *)(*param_1 + 4) < param_2) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(size_t)(pRVar4 + ((*(int *)(pRVar4 + 0xc) + *(int *)(pRVar4 + 4) * 4) -
                                          (int)pvVar2)));
      }
      pRVar4[0xb] = (RefCount)((byte)pRVar4[0xb] & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80);
    }
  }
  if (pRVar4 != (RefCount *)*param_1) {
    iVar1 = QtPrivate::RefCount::deref((RefCount *)*param_1);
    if (iVar1 == 0) {
      QTypedArrayData<float>::deallocate((QArrayData *)*param_1);
    }
    *param_1 = (int)pRVar4;
  }
  return;
}
