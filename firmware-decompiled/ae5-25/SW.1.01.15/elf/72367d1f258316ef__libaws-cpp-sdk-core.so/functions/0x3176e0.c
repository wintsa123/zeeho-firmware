// 功能：用 std::allocate_shared 为 Aws::Utils::Logging::DefaultLogSystem 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x3176e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Logging::DefaultLogSystem>
   std::allocate_shared<Aws::Utils::Logging::DefaultLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultLogSystem>, Aws::Utils::Logging::LogLevel const&, char
   const* const&>(std::allocator<Aws::Utils::Logging::DefaultLogSystem> const&,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

allocator *
std::
allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (allocator *param_1,LogLevel *param_2,char **param_3)

{
  LogLevel *pLVar1;
  char **ppcVar2;
  type *in_r3;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_3);
  ppcVar2 = forward<char_const*const&>(in_r3);
  shared_ptr<Aws::Utils::Logging::DefaultLogSystem>::
  shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            ((shared_ptr<Aws::Utils::Logging::DefaultLogSystem> *)param_1,param_2,pLVar1,ppcVar2);
  return param_1;
}
