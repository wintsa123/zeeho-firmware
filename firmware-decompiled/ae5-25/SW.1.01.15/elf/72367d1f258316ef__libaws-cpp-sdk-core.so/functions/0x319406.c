// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
// 地址：0x319406
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::destroy<Aws::Utils::Logging::DefaultCRTLogSystem>(Aws::Utils::Logging::DefaultCRTLogSystem*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
          (new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this,
          DefaultCRTLogSystem *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
