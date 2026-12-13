// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x2a0a8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a0d2) */
/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(std::__shared_count<(__gnu_cxx::_Lock_policy)2>
   const&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)(iVar2 + 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
