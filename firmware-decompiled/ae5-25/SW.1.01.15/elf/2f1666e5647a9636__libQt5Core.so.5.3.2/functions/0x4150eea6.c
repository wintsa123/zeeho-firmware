// 功能：实现 reallocData：处理相关业务逻辑；调用 QString::reallocData、qAllocMore、realloc、qBadAlloc、FUN_415125b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reallocData
// 地址：0x4150eea6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::reallocData(unsigned int, bool) */

void __thiscall QString::reallocData(QString *this,uint param_1,bool param_2)

{
  uint uVar1;
  uint *__ptr;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_2) {
    uVar1 = qAllocMore(param_1 << 1,0x10);
    param_1 = uVar1 >> 1;
  }
  __ptr = *(uint **)this;
  if ((*__ptr < 2) && (__ptr[3] == 0x10)) {
    pvVar2 = realloc(__ptr,(param_1 + 8) * 2);
    if (pvVar2 == (void *)0x0) {
      qBadAlloc();
    }
    uVar1 = *(uint *)((int)pvVar2 + 8);
    *(void **)this = pvVar2;
    *(uint *)((int)pvVar2 + 8) = uVar1 & 0x80000000 | param_1 & 0x7fffffff;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0x10;
  }
  else {
    iVar3 = FUN_415125b4(param_1,*(byte *)((int)__ptr + 0xb) >> 7);
    if (iVar3 == 0) {
      qBadAlloc();
    }
    iVar7 = *(int *)this;
    iVar6 = *(int *)(iVar7 + 0xc);
    iVar5 = *(int *)(iVar7 + 4);
    if ((int)(param_1 - 1) <= *(int *)(iVar7 + 4)) {
      iVar5 = param_1 - 1;
    }
    *(int *)(iVar3 + 4) = iVar5;
    memcpy((void *)(*(int *)(iVar3 + 0xc) + iVar3),(void *)(iVar6 + iVar7),iVar5 << 1);
    uVar4 = *(undefined4 *)this;
    *(undefined2 *)(iVar3 + *(int *)(iVar3 + 4) * 2 + *(int *)(iVar3 + 0xc)) = 0;
    iVar5 = FUN_414d5546(uVar4);
    if (iVar5 == 0) {
      FUN_415125ac(*(undefined4 *)this);
    }
    *(int *)this = iVar3;
  }
  return;
}
