// 功能：析构 failure 对象。
// 名称：~failure
// 地址：0x29a04c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029a0a2) */
/* std::ios_base::failure::~failure() */

failure * __thiscall std::ios_base::failure::~failure(failure *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  *(undefined ***)this = &PTR__failure_00328d54;
  paVar2 = (allocator *)(*(int *)(this + 4) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  exception::~exception((exception *)this);
  return this;
}
