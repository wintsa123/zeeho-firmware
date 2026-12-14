// 功能：AWSConfigFileProfileConfigLoader 的 LoadInternal 实现：内部加载配置：读取/解析文件流为 profile 映射并替换当前 profiles，记录解析错误状态。
// 名称：LoadInternal
// 地址：0x380dd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::LoadInternal() */

bool __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::LoadInternal(AWSConfigFileProfileConfigLoader *this)

{
  bool bVar1;
  undefined4 uVar2;
  map *pmVar3;
  int iVar4;
  ostream *poVar5;
  ConfigFileProfileFSM aCStack_1f4 [200];
  ifstream aiStack_12c [144];
  ios aiStack_9c [136];
  int *local_14;

  std::
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  ::clear((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *)(this + 4));
  uVar2 = std::__cxx11::string::c_str();
  std::ifstream::ifstream(aiStack_12c,uVar2,8);
  bVar1 = std::ios::operator_cast_to_bool(aiStack_9c);
  if (bVar1) {
    ConfigFileProfileFSM::ConfigFileProfileFSM(aCStack_1f4,(bool)this[0x48]);
    ConfigFileProfileFSM::ParseStream(aCStack_1f4,(istream *)aiStack_12c);
    pmVar3 = (map *)ConfigFileProfileFSM::GetProfiles_abi_cxx11_(aCStack_1f4);
    std::
    map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
    ::operator=((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                 *)(this + 4),pmVar3);
    iVar4 = std::
            map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            ::size((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                    *)(this + 4));
    bVar1 = iVar4 != 0;
    ConfigFileProfileFSM::~ConfigFileProfileFSM(aCStack_1f4);
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar4 = (**(code **)(*local_14 + 8))(local_14), iVar4 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_1f4);
      poVar5 = std::operator<<((ostream *)aCStack_1f4,"Unable to open config file ");
      poVar5 = std::operator<<(poVar5,(string *)(this + 0x30));
      std::operator<<(poVar5," for reading.");
      (**(code **)(*local_14 + 0x14))
                (local_14,4,"Aws::Config::AWSConfigFileProfileConfigLoader",aCStack_1f4);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_1f4);
    }
    bVar1 = false;
  }
  std::ifstream::~ifstream(aiStack_12c);
  return bVar1;
}
