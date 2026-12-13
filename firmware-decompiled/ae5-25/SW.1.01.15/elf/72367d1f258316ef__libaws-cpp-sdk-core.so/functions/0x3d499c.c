// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0x3d499c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, char const*, bool>::_M_head(std::_Tuple_impl<1u,
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool>&) */

undefined4
std::
_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
::_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false>::
          _M_head((_Head_base *)(param_1 + 0x10));
  return uVar1;
}
