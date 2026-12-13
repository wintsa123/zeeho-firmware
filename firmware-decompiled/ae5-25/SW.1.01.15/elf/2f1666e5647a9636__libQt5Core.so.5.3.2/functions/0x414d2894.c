// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<QPersistentModelIndex*,QPersistentModelIndex*>
// 地址：0x414d2894
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<QPersistentModelIndex*,QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  QPersistentModelIndex *pQVar1;

  pQVar1 = __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_3);
  return pQVar1;
}
