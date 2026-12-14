// 功能：调用日志同步函数指针（返回 void，参数含 LogSynchronizationData*、shared_ptr<ostream>、字符串/char*、bool），完成日志回写。
// 名称：__invoke_impl<void,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
// 地址：0x3e7276
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>(std::__invoke_other, void
   (*&&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ofstream
   >&&, std::__cxx11::string&&, bool&&) */

void std::
     __invoke_impl<void,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
               (undefined4 param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5,
               type *param_6)

{
  undefined4 *extraout_r0;
  LogSynchronizationData **ppLVar1;
  shared_ptr *psVar2;
  string *psVar3;
  bool *pbVar4;
  code *pcVar5;
  LogSynchronizationData *pLVar6;
  shared_ptr<std::ostream> asStack_20 [12];

  ____std__forward<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_2);
  pcVar5 = (code *)*extraout_r0;
  ppLVar1 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>(param_3);
  pLVar6 = *ppLVar1;
  psVar2 = forward<std::shared_ptr<std::ofstream>>(param_4);
  shared_ptr<std::ostream>::shared_ptr<std::ofstream,void>(asStack_20,psVar2);
  psVar3 = forward<std::__cxx11::string>(param_5);
  pbVar4 = forward<bool>(param_6);
  (*pcVar5)(pLVar6,asStack_20,psVar3,*pbVar4);
  shared_ptr<std::ostream>::~shared_ptr(asStack_20);
  return;
}
