// 功能：std::fpos<mbstate_t>::operator-=：从 fpos 内部位置减去 long long 偏移并返回自身引用。
// 名称：operator-=
// 地址：0x351bac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::fpos<__mbstate_t>::TEMPNAMEPLACEHOLDERVALUE(long long) */

fpos<__mbstate_t> * __thiscall
std::fpos<__mbstate_t>::operator-=(fpos<__mbstate_t> *this,longlong param_1)

{
  uint uVar1;
  uint local_18;
  int iStack_14;

  uVar1 = *(uint *)this;
  local_18 = (uint)param_1;
  iStack_14 = (int)((ulonglong)param_1 >> 0x20);
  *(uint *)this = uVar1 - local_18;
  *(uint *)(this + 4) = (*(int *)(this + 4) - iStack_14) - (uint)(uVar1 < local_18);
  return this;
}
