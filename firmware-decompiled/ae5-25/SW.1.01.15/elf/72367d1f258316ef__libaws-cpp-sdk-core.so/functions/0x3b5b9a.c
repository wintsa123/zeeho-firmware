// 功能：__atomic_base：执行递增操作。
// 名称：operator++
// 地址：0x3b5b9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<long long>::TEMPNAMEPLACEHOLDERVALUE() */

undefined8 __thiscall std::__atomic_base<long_long>::operator++(__atomic_base<long_long> *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this);
    iVar2 = *(uint *)this + 1;
    iVar3 = *(int *)(this + 4) + (uint)(0xfffffffe < *(uint *)this);
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2;
  *(int *)(this + 4) = iVar3;
  DataMemoryBarrier(0x1b);
  return CONCAT44(iVar3,iVar2);
}
