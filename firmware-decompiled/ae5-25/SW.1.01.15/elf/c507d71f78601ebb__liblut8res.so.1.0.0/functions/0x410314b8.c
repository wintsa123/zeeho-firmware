// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0x410314b8
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<unsigned int>::QVector(QVector<unsigned int> const&) */

QVector<unsigned_int> * __thiscall
QVector<unsigned_int>::QVector(QVector<unsigned_int> *this,QVector *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)param_1;
  if (*piVar5 == 0) {
    if (*(char *)((int)piVar5 + 0xb) < '\0') {
      iVar2 = QTypedArrayData<unsigned_int>::allocate(piVar5[2] & 0x7fffffff);
      *(int *)this = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      uVar3 = QTypedArrayData<unsigned_int>::allocate(piVar5[1]);
      *(undefined4 *)this = uVar3;
    }
    iVar2 = *(int *)this;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar4 = *(int *)param_1;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar4 + *(int *)(iVar4 + 0xc)),
             *(int *)(iVar4 + 4) << 2);
      *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)(*(int *)param_1 + 4);
    }
  }
  else {
    if (*piVar5 != -1) {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
