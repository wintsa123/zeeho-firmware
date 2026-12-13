// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
// 地址：0x3c08b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ofstream >, std::__cxx11::string,
   bool>::_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ofstream >, std::__cxx11::string const&, bool,
   void>(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&,
   std::shared_ptr<std::ofstream >&&, std::__cxx11::string const&, bool&&) */

_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
* __thiscall
std::
_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
::
_Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
          (_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
           *this,LogSynchronizationData **param_1,shared_ptr *param_2,string *param_3,bool *param_4)

{
  shared_ptr *psVar1;
  string *psVar2;
  bool *pbVar3;
  LogSynchronizationData **ppLVar4;

  psVar1 = forward<std::shared_ptr<std::ofstream>>((type *)param_2);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_3);
  pbVar3 = forward<bool>((type *)param_4);
  _Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>::
  _Tuple_impl<std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
            ((_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> *)this,psVar1
             ,psVar2,pbVar3);
  ppLVar4 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_1)
  ;
  _Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false>::
  _Head_base<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>
            ((_Head_base<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,false> *)
             (this + 0x24),ppLVar4);
  return this;
}
