// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Logging::DefaultLogSystem>
// 地址：0x31937a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>
   >::destroy<Aws::Utils::Logging::DefaultLogSystem>(std::allocator<Aws::Utils::Logging::DefaultLogSystem>&,
   Aws::Utils::Logging::DefaultLogSystem*) */

void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>>::
     destroy<Aws::Utils::Logging::DefaultLogSystem>(allocator *param_1,DefaultLogSystem *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
  destroy<Aws::Utils::Logging::DefaultLogSystem>
            ((new_allocator<Aws::Utils::Logging::DefaultLogSystem> *)param_1,param_2);
  return;
}
