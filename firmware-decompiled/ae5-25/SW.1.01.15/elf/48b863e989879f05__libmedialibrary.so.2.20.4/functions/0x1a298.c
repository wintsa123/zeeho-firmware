// 功能：析构 __shared_count 对象。
// 名称：~__shared_count
// 地址：0x1a298
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a2fa) */
/* WARNING: Removing unreachable block (ram,0x0001a302) */
/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count() */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)this;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar2 = piVar4 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  return this;
}
