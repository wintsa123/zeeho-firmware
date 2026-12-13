// 功能：构造 _Indexer 对象。
// 名称：_Indexer
// 地址：0x41cb00b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::gslice::_Indexer::_Indexer(unsigned int, std::valarray<unsigned int> const&,
   std::valarray<unsigned int> const&) */

_Indexer * __thiscall
std::gslice::_Indexer::_Indexer(_Indexer *this,uint param_1,valarray *param_2,valarray *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  uint __n;

  iVar1 = *(int *)param_2;
  *(uint *)(this + 4) = param_1;
  *(undefined4 *)this = 1;
  *(int *)(this + 8) = iVar1;
  pvVar2 = operator_new(iVar1 << 2);
  pvVar3 = *(void **)(param_2 + 4);
  *(void **)(this + 0xc) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    memcpy(pvVar2,pvVar3,*(int *)(this + 8) << 2);
  }
  iVar1 = *(int *)param_3;
  *(int *)(this + 0x10) = iVar1;
  pvVar2 = operator_new(iVar1 << 2);
  pvVar3 = *(void **)(param_3 + 4);
  *(void **)(this + 0x14) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    memcpy(pvVar2,pvVar3,*(int *)(this + 0x10) << 2);
  }
  iVar1 = 0;
  __n = 0;
  if (*(int *)param_2 != 0) {
    piVar5 = *(int **)(param_2 + 4);
    piVar4 = piVar5 + *(int *)param_2;
    iVar1 = *piVar5;
    while (piVar5 = piVar5 + 1, piVar4 != piVar5) {
      iVar1 = *piVar5 * iVar1;
    }
    __n = iVar1 << 2;
  }
  *(int *)(this + 0x18) = iVar1;
  pvVar2 = operator_new(__n);
  *(void **)(this + 0x1c) = pvVar2;
  memset(pvVar2,0,__n);
  __gslice_to_index(param_1,param_2,param_3,(valarray *)(this + 0x18));
  return this;
}
