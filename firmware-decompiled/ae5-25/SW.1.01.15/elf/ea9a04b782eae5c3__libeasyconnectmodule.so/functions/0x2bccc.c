// 功能：EasyConnectModuleImpl：初始化 ResourceHolder。
// 名称：initResourceHolder
// 地址：0x2bccc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::initResourceHolder() */

void __thiscall EasyConnectModuleImpl::initResourceHolder(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  int *local_8c;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_88 [4];
  int *local_84;
  undefined4 uStack_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  undefined1 auStack_70 [24];
  QDebug aQStack_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x1c5;
  local_38 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_34 = "void EasyConnectModuleImpl::initResourceHolder()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initResourceHolder");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_58);
  FUN_0002b7fc(auStack_70,"MainScreen");
  FUN_0002b7fc(aQStack_58,"MainAudio");
  FUN_0002b7fc(&local_40,"Activation");
  puVar2 = operator_new(8);
  *puVar2 = &PTR__ScreenTransferProgramCbk_00048bf0;
  puVar2[1] = this;
  local_98 = (undefined4 *)0x0;
  local_9c = puVar2;
  local_98 = operator_new(0x10);
  local_98[1] = 1;
  local_98[2] = 1;
  local_98[3] = puVar2;
  *local_98 = &PTR___Sp_counted_ptr_00048c54;
  puVar2 = operator_new(8);
  *puVar2 = &PTR__MainAudioTransferProgramCbk_00048c14;
  puVar2[1] = this;
  local_90 = (undefined4 *)0x0;
  local_94 = puVar2;
  local_90 = operator_new(0x10);
  local_90[1] = 1;
  local_90[2] = 1;
  local_90[3] = puVar2;
  *local_90 = &PTR___Sp_counted_ptr_00048c70;
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_84 + 4))((__shared_ptr *)&local_8c,local_84,auStack_70,&local_9c);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0x9c),(__shared_ptr *)&local_8c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_88);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_80);
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_8c + 4))((__shared_ptr *)&local_84,local_8c,aQStack_58,&local_94);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0xa4),(__shared_ptr *)&local_84);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_80);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_88);
  (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),"easyconnect");
  (**(code **)(**(int **)(this + 0xa4) + 0xc))(*(int **)(this + 0xa4),"easyconnect");
  iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x24))(*(int **)(this + 0x9c),1);
  if (iVar3 == 0) {
    local_84 = (int *)0x1;
    uStack_80 = 0x1d5;
    local_7c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_78 = "void EasyConnectModuleImpl::initResourceHolder()";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_8c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1d5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::operator<<(pQVar1,"API return error!");
    QDebug::~QDebug((QDebug *)&local_8c);
  }
  iVar3 = (**(code **)(**(int **)(this + 0xa4) + 0x24))(*(int **)(this + 0xa4),1);
  if (iVar3 == 0) {
    local_84 = (int *)0x1;
    uStack_80 = 0x1d6;
    local_7c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_78 = "void EasyConnectModuleImpl::initResourceHolder()";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_8c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1d6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::operator<<(pQVar1,"API return error!");
    QDebug::~QDebug((QDebug *)&local_8c);
  }
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_90);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_98);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
