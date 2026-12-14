// 功能：QVector<TextElement>::reallocData：按容量 0x20 字节元素重分配数据块，新增槽位用默认值初始化、缩容时析构多余元素，并释放旧块。
// 名称：reallocData
// 地址：0x111c68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<TextElement>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<TextElement>::reallocData
          (QVector<TextElement> *this,int param_1,uint param_2,undefined4 param_4)

{
  TextElement *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  RefCount *pRVar5;
  int iVar6;
  TextElement *pTVar7;
  TextElement *pTVar8;

  if (param_2 == 0) {
    pRVar5 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    pRVar5 = *(RefCount **)this;
    uVar3 = *(uint *)(pRVar5 + 8) & 0x7fffffff;
    if ((uVar3 == param_2) && (uVar3 = *(uint *)pRVar5, uVar3 < 2)) {
      iVar1 = *(int *)(pRVar5 + 4);
      iVar4 = *(int *)(pRVar5 + 0xc);
      pTVar7 = (TextElement *)(pRVar5 + iVar4 + param_1 * 0x20);
      if (iVar1 < param_1) {
        FUN_0011170c(pRVar5 + iVar4 + iVar1 * 0x20);
      }
      else {
        for (; pTVar7 != (TextElement *)(pRVar5 + iVar4 + iVar1 * 0x20); pTVar7 = pTVar7 + 0x20) {
          TextElement::~TextElement(pTVar7);
        }
      }
      *(int *)(pRVar5 + 4) = param_1;
    }
    else {
      pRVar5 = (RefCount *)
               QTypedArrayData<TextElement>::allocate(param_2,param_4,param_2,uVar3,param_4);
      if (pRVar5 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar6 = *(int *)this;
      *(int *)(pRVar5 + 4) = param_1;
      iVar1 = *(int *)(iVar6 + 4);
      iVar4 = *(int *)(iVar6 + 0xc);
      pTVar7 = (TextElement *)(iVar6 + iVar4);
      if (iVar1 < param_1) {
        iVar4 = iVar4 + iVar1 * 0x20;
      }
      iVar2 = *(int *)(pRVar5 + 0xc);
      if (param_1 <= iVar1) {
        iVar4 = iVar4 + param_1 * 0x20;
      }
      this_00 = (TextElement *)(pRVar5 + iVar2);
      for (pTVar8 = pTVar7; pTVar8 != (TextElement *)(iVar6 + iVar4); pTVar8 = pTVar8 + 0x20) {
        TextElement::TextElement(this_00,pTVar8);
        this_00 = this_00 + 0x20;
      }
      if (*(int *)(*(int *)this + 4) < param_1) {
        FUN_0011170c((TextElement *)(pRVar5 + iVar2) + ((int)pTVar8 - (int)pTVar7),
                     pRVar5 + *(int *)(pRVar5 + 0xc) + *(int *)(pRVar5 + 4) * 0x20);
      }
      pRVar5[0xb] = (RefCount)((byte)pRVar5[0xb] & 0x7f | *(byte *)(*(int *)this + 0xb) & 0x80);
    }
  }
  if (*(RefCount **)this != pRVar5) {
    iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar1 == 0) {
      FUN_001118da(*(undefined4 *)this);
    }
    *(RefCount **)this = pRVar5;
  }
  return;
}
