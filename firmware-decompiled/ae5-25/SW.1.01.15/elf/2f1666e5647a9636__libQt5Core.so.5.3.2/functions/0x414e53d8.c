// 功能：构造 QByteArrayMatcher 对象。
// 名称：QByteArrayMatcher
// 地址：0x414e53d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::QByteArrayMatcher(QByteArray const&) */

QByteArrayMatcher * __thiscall
QByteArrayMatcher::QByteArrayMatcher(QByteArrayMatcher *this,QByteArray *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  *(undefined4 *)this = 0;
  piVar4 = *(int **)param_1;
  iVar3 = *piVar4;
  *(int **)(this + 4) = piVar4;
  if (1 < iVar3 + 1U) {
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  iVar5 = *(int *)param_1;
  iVar3 = *(int *)(iVar5 + 0xc) + iVar5;
  *(int *)(this + 0x108) = iVar3;
  uVar2 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(this + 0x10c) = uVar2;
  FUN_414e52d8(iVar3,uVar2,this + 8);
  return this;
}
