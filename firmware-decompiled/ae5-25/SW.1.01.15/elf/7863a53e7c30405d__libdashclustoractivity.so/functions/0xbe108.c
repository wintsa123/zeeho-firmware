// 功能：QVector<QSharedPointer<QGraphicsPixmapItem>>::reallocData：写时复制扩容/收缩，按新尺寸分配或复用数据块，复制源元素（共享时复制构造）、初始化新增元素、释放旧块。
// 名称：reallocData
// 地址：0xbe108
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<QGraphicsPixmapItem> >::reallocData(int, int,
   QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<QSharedPointer<QGraphicsPixmapItem>>::reallocData
          (QVector<QSharedPointer<QGraphicsPixmapItem>> *this,int param_1,uint param_2,
          undefined4 param_4)

{
  QSharedPointer<QGraphicsPixmapItem> *pQVar1;
  QSharedPointer *pQVar2;
  QSharedPointer *pQVar3;
  int iVar4;
  RefCount *pRVar5;
  int iVar6;
  QSharedPointer<QGraphicsPixmapItem> *pQVar7;
  QSharedPointer<QGraphicsPixmapItem> *pQVar8;
  RefCount *pRVar9;
  int iVar10;
  QSharedPointer *pQVar11;
  size_t __n;
  uint uVar12;
  QSharedPointer *__src;

  pRVar5 = *(RefCount **)this;
  uVar12 = *(uint *)pRVar5;
  if (param_2 == 0) {
    pRVar5 = (RefCount *)&QArrayData::shared_null;
  }
  else if (((*(uint *)(pRVar5 + 8) & 0x7fffffff) == param_2) && (uVar12 < 2)) {
    pRVar9 = pRVar5 + *(int *)(pRVar5 + 0xc) + *(int *)(pRVar5 + 4) * 8;
    pQVar7 = (QSharedPointer<QGraphicsPixmapItem> *)(pRVar5 + *(int *)(pRVar5 + 0xc) + param_1 * 8);
    if (*(int *)(pRVar5 + 4) < param_1) {
      for (; pQVar7 != (QSharedPointer<QGraphicsPixmapItem> *)pRVar9; pRVar9 = pRVar9 + 8) {
        *(undefined4 *)pRVar9 = 0;
        *(undefined4 *)(pRVar9 + 4) = 0;
      }
    }
    else {
      for (; pRVar9 != (RefCount *)pQVar7; pQVar7 = pQVar7 + 8) {
        QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer(pQVar7);
      }
    }
    *(int *)(pRVar5 + 4) = param_1;
  }
  else {
    pRVar5 = (RefCount *)QArrayData::allocate(8,4,param_2,param_4,this,param_1,param_2);
    if (pRVar5 == (RefCount *)0x0) {
      qBadAlloc();
    }
    iVar10 = *(int *)this;
    *(int *)(pRVar5 + 4) = param_1;
    iVar6 = *(int *)(iVar10 + 4);
    __src = (QSharedPointer *)(iVar10 + *(int *)(iVar10 + 0xc));
    if (param_1 <= iVar6) {
      iVar6 = param_1;
    }
    pQVar11 = (QSharedPointer *)(iVar10 + *(int *)(iVar10 + 0xc) + iVar6 * 8);
    pQVar7 = (QSharedPointer<QGraphicsPixmapItem> *)(pRVar5 + *(int *)(pRVar5 + 0xc));
    if (uVar12 < 2) {
      __n = (int)pQVar11 - (int)__src;
      pQVar8 = pQVar7 + __n;
      memcpy(pQVar7,__src,__n);
      iVar10 = *(int *)this;
      iVar6 = *(int *)(iVar10 + 4);
      if (param_1 < iVar6) {
        iVar4 = *(int *)(iVar10 + 0xc);
        for (pQVar7 = (QSharedPointer<QGraphicsPixmapItem> *)(iVar4 + param_1 * 8 + iVar10);
            pQVar7 != (QSharedPointer<QGraphicsPixmapItem> *)(iVar4 + iVar6 * 8 + iVar10);
            pQVar7 = pQVar7 + 8) {
          QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer(pQVar7);
        }
      }
    }
    else {
      pQVar8 = pQVar7;
      pQVar3 = __src;
      while (pQVar3 != pQVar11) {
        pQVar1 = pQVar8 + 8;
        pQVar2 = pQVar3 + 8;
        QSharedPointer<QGraphicsPixmapItem>::QSharedPointer(pQVar8,pQVar3);
        pQVar3 = pQVar2;
        pQVar8 = pQVar1;
      }
      pQVar8 = pQVar7 + ((int)pQVar3 - (int)__src);
    }
    iVar6 = *(int *)this;
    if (*(int *)(iVar6 + 4) < param_1) {
      iVar10 = *(int *)(pRVar5 + 4);
      iVar4 = *(int *)(pRVar5 + 0xc);
      for (; pQVar8 != (QSharedPointer<QGraphicsPixmapItem> *)(pRVar5 + iVar4 + iVar10 * 8);
          pQVar8 = pQVar8 + 8) {
        *(undefined4 *)pQVar8 = 0;
        *(undefined4 *)(pQVar8 + 4) = 0;
      }
    }
    pRVar5[0xb] = (RefCount)((byte)pRVar5[0xb] & 0x7f | *(byte *)(iVar6 + 0xb) & 0x80);
  }
  if (pRVar5 != *(RefCount **)this) {
    iVar6 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar6 == 0) {
      if ((param_2 == 0) || (1 < uVar12)) {
        FUN_000bdf76();
      }
      else {
        QArrayData::deallocate(*(QArrayData **)this,8,4);
      }
    }
    *(RefCount **)this = pRVar5;
  }
  return;
}
