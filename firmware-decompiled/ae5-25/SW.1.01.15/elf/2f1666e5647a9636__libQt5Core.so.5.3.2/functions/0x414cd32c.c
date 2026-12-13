// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>
// 地址：0x414cd32c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex *
std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
__copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  QPersistentModelIndex *pQVar1;

  pQVar1 = __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_3);
  return pQVar1;
}
