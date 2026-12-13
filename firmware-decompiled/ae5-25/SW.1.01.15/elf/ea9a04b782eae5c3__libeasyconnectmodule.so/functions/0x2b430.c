// 功能：析构 EasyConnectModuleImpl 对象。
// 名称：~EasyConnectModuleImpl
// 地址：0x2b430
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::~EasyConnectModuleImpl() */

EasyConnectModuleImpl * __thiscall
EasyConnectModuleImpl::~EasyConnectModuleImpl(EasyConnectModuleImpl *this)

{
  undefined4 local_18;
  undefined4 auStack_14 [2];

  local_18 = 0;
  auStack_14[0] = 0;
  *(undefined ***)this = &PTR_metaObject_00048e40;
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0x9c),(__shared_ptr *)&local_18);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)auStack_14);
  *(undefined4 *)(this + 0xc) = 0;
  if (*(ECIntegration **)(this + 0xb0) != (ECIntegration *)0x0) {
    easyconnect_service::ECIntegration::realse(*(ECIntegration **)(this + 0xb0));
    *(undefined4 *)(this + 0xb0) = 0;
  }
  *(undefined4 *)(this + 0x48) = 0;
  **(undefined1 **)(this + 0x44) = 0;
  std::__cxx11::string::_M_dispose();
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0xa8));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0xa0));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x98));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x90));
  spappframework::Mutex::~Mutex((Mutex *)(this + 0x74));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  QObject::~QObject((QObject *)this);
  return this;
}
