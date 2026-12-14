// 功能：实现 getVersion：查询、读取或获取所需数据；调用 spnetwork::SPNetworkManagerImpl::getVersion、FUN_000131f4、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_dispose、FUN_000132d8，使用字符串 "SPNetworkManagerImpl"，返回处理结果。
// 名称：getVersion
// 地址：0x137fc
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::getVersion(std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
spnetwork::SPNetworkManagerImpl::getVersion
          (SPNetworkManagerImpl *this,string *param_1,string *param_2)

{
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [28];

  FUN_000131f4(auStack_48,"SPNetworkManagerImpl","SPNetworkManagerImpl","getVersion",0);
  std::__cxx11::string::operator=(param_1,"1.1");
  (**(code **)(**(int **)(this + 4) + 8))(auStack_30);
  std::__cxx11::string::_M_assign(param_2);
  std::__cxx11::string::_M_dispose();
  FUN_000132d8(auStack_48);
  return;
}
