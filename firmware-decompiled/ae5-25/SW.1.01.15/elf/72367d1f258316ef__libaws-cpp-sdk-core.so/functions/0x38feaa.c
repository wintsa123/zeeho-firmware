// 功能：构造 DefaultLogSystem 对象。
// 名称：DefaultLogSystem
// 地址：0x38feaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::DefaultLogSystem(Aws::Utils::Logging::LogLevel,
   std::shared_ptr<std::ostream > const&) */

DefaultLogSystem * __thiscall
Aws::Utils::Logging::DefaultLogSystem::DefaultLogSystem
          (DefaultLogSystem *this,undefined4 param_2,shared_ptr *param_3)

{
  thread atStack_1c [4];
  DefaultLogSystem *local_18;
  bool local_11 [5];

  FormattedLogSystem::FormattedLogSystem((FormattedLogSystem *)this,param_2);
  *(undefined ***)this = &PTR__DefaultLogSystem_0065e4f8;
  LogSynchronizationData::LogSynchronizationData((LogSynchronizationData *)(this + 8));
  *(undefined4 *)(this + 0x60) = 0;
  std::thread::thread((thread *)(this + 0x60));
  local_18 = this + 8;
  local_11[0] = false;
  std::thread::
  thread<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
            (atStack_1c,FUN_0038fcf0 + 1,(LogSynchronizationData **)&local_18,param_3,"",local_11);
  std::thread::operator=((thread *)(this + 0x60),atStack_1c);
  std::thread::~thread(atStack_1c);
  return this;
}
