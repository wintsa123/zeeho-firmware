// 功能：功能未能确认；可见对 _M_singular 的调用。
// 名称：_M_can_compare
// 地址：0x41cb9344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_iterator_base::_M_can_compare(__gnu_debug::_Safe_iterator_base const&) const
    */

bool __thiscall
__gnu_debug::_Safe_iterator_base::_M_can_compare
          (_Safe_iterator_base *this,_Safe_iterator_base *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = _M_singular(this);
  bVar2 = false;
  if ((iVar1 == 0) && (iVar1 = _M_singular(param_1), bVar2 = false, iVar1 == 0)) {
    bVar2 = *(int *)this == *(int *)param_1;
  }
  return bVar2;
}
