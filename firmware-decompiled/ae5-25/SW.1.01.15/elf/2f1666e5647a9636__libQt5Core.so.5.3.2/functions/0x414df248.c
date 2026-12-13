// 功能：构造 QMutexPool 对象。
// 名称：QMutexPool
// 地址：0x414df248
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutexPool::QMutexPool(QMutex::RecursionMode, int) */

QMutexPool * __thiscall QMutexPool::QMutexPool(QMutexPool *this,undefined4 param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  *(int *)(this + 4) = param_3;
  if (param_3 < 0x84) {
    *(QMutexPool **)(this + 8) = this + 0x10;
    uVar6 = 0x83;
  }
  else {
    pvVar1 = malloc(param_3 << 2);
    *(void **)(this + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
    uVar6 = *(undefined4 *)(this + 4);
  }
  *(undefined4 *)this = uVar6;
  iVar2 = *(int *)(this + 4);
  puVar7 = *(undefined4 **)(this + 8);
  puVar4 = puVar7 + iVar2;
  puVar3 = puVar4;
  while (puVar7 != puVar3) {
    puVar3 = puVar3 + -1;
    *puVar3 = 0;
  }
  *(undefined4 *)(this + 0x220) = param_2;
  for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
    puVar4[iVar5 - ((uint)((int)puVar4 - (int)puVar7) >> 2)] = 0;
  }
  return this;
}
