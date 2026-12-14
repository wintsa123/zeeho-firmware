// 功能：实现 _M_detach_local_single：清理、释放相关资源或注销对象；调用 __gnu_debug::_Safe_unordered_container_base::_M_detach_local_single，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_detach_local_single
// 地址：0x41cb9608
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_unordered_container_base::_M_detach_local_single(__gnu_debug::_Safe_iterator_base*)
    */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_detach_local_single
          (_Safe_unordered_container_base *this,_Safe_iterator_base *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  if (*(_Safe_iterator_base **)(this + 0x10) == param_1) {
    *(int *)(this + 0x10) = iVar1;
  }
  if (*(_Safe_iterator_base **)(this + 0xc) == param_1) {
    *(int *)(this + 0xc) = iVar1;
  }
  return;
}
