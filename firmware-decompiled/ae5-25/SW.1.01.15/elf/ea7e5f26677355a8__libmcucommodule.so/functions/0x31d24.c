// 功能：调整字节向量长度和容量。零容量改用共享空块，可原地增长时对新增区清零，另行分配时复制旧内容并释放旧引用。
// 名称：reallocData
// 地址：0x31d24
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QVector<unsigned char>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<unsigned_char>::reallocData
          (QVector<unsigned_char> *this,int param_1,uint param_2,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  RefCount *pRVar4;
  size_t __n;

  if (param_2 == 0) {
    pRVar4 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    pRVar4 = *(RefCount **)this;
    if (((*(uint *)(pRVar4 + 8) & 0x7fffffff) == param_2) && (*(uint *)pRVar4 < 2)) {
      iVar3 = *(int *)(pRVar4 + 4);
      if (iVar3 < param_1) {
        memset(pRVar4 + *(int *)(pRVar4 + 0xc) + iVar3,0,param_1 - iVar3);
      }
      *(int *)(pRVar4 + 4) = param_1;
    }
    else {
      pRVar4 = (RefCount *)QArrayData::allocate(1,4,param_2,param_4,param_4);
      if (pRVar4 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar2 = *(int *)this;
      *(int *)(pRVar4 + 4) = param_1;
      iVar3 = *(int *)(iVar2 + 4);
      pvVar1 = (void *)(iVar2 + *(int *)(iVar2 + 0xc));
      if (param_1 <= iVar3) {
        iVar3 = param_1;
      }
      __n = (iVar2 + *(int *)(iVar2 + 0xc) + iVar3) - (int)pvVar1;
      pvVar1 = memcpy(pRVar4 + *(int *)(pRVar4 + 0xc),pvVar1,__n);
      if (*(int *)(*(int *)this + 4) < param_1) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(size_t)(pRVar4 + ((*(int *)(pRVar4 + 0xc) + *(int *)(pRVar4 + 4)) -
                                          (int)pvVar1)));
      }
      pRVar4[0xb] = (RefCount)((byte)pRVar4[0xb] & 0x7f | *(byte *)(*(int *)this + 0xb) & 0x80);
    }
  }
  if (pRVar4 != *(RefCount **)this) {
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QTypedArrayData<unsigned_char>::deallocate(*(QArrayData **)this);
    }
    *(RefCount **)this = pRVar4;
  }
  return;
}
