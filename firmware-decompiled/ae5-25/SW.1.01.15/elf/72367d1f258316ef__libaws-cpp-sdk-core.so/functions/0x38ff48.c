// 功能：构造 DefaultLogSystem 对象。
// 名称：DefaultLogSystem
// 地址：0x38ff48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::DefaultLogSystem(Aws::Utils::Logging::LogLevel,
   std::__cxx11::string const&) */

DefaultLogSystem * __thiscall
Aws::Utils::Logging::DefaultLogSystem::DefaultLogSystem
          (DefaultLogSystem *this,undefined4 param_2,string *param_3)

{
  thread atStack_24 [4];
  DefaultLogSystem *local_20;
  shared_ptr asStack_1c [11];
  bool local_11 [5];

  FormattedLogSystem::FormattedLogSystem((FormattedLogSystem *)this,param_2);
  *(undefined ***)this = &PTR__DefaultLogSystem_0065e4f8;
  LogSynchronizationData::LogSynchronizationData((LogSynchronizationData *)(this + 8));
  *(undefined4 *)(this + 0x60) = 0;
  std::thread::thread((thread *)(this + 0x60));
  local_20 = this + 8;
  FUN_0038fc18(asStack_1c,param_3);
  local_11[0] = true;
  std::thread::
  thread<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
            (atStack_24,FUN_0038fcf0 + 1,(LogSynchronizationData **)&local_20,asStack_1c,param_3,
             local_11);
  std::thread::operator=((thread *)(this + 0x60),atStack_24);
  std::thread::~thread(atStack_24);
  std::shared_ptr<std::ofstream>::~shared_ptr((shared_ptr<std::ofstream> *)asStack_1c);
  return this;
}
