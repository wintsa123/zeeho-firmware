// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 8 处的操作。
// 名称：_M_attach_local_single
// 地址：0x41cb956c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_unordered_container_base::_M_attach_local_single(__gnu_debug::_Safe_iterator_base*,
   bool) */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_attach_local_single
          (_Safe_unordered_container_base *this,_Safe_iterator_base *param_1,bool param_2)

{
  _Safe_unordered_container_base *p_Var1;
  int iVar2;

  if (param_2) {
    iVar2 = *(int *)(this + 0x10);
    p_Var1 = this + 0x10;
  }
  else {
    iVar2 = *(int *)(this + 0xc);
    p_Var1 = this + 0xc;
  }
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(_Safe_iterator_base **)(iVar2 + 8) = param_1;
  }
  *(_Safe_iterator_base **)p_Var1 = param_1;
  return;
}
