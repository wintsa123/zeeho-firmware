// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：PersistProfiles
// 地址：0x381a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSProfileConfigLoader::PersistProfiles(std::map<std::__cxx11::string,
   Aws::Config::Profile, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile> > > const&) */

undefined4 __thiscall
Aws::Config::AWSProfileConfigLoader::PersistProfiles(AWSProfileConfigLoader *this,map *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  ostringstream aoStack_110 [200];
  undefined4 local_48;
  undefined4 uStack_44;
  AWSProfileConfigLoader local_40;
  string asStack_34 [24];
  int *local_1c;
  int *local_18;
  int *local_14;

  iVar2 = (**(code **)(*(int *)this + 0xc))(this,param_1);
  if (iVar2 == 0) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_110);
      std::operator<<((ostream *)aoStack_110,"Failed to persist configuration.");
      (**(code **)(*local_14 + 0x14))
                (local_14,3,"Aws::Config::AWSProfileConfigLoaderBase",aoStack_110);
      std::__cxx11::ostringstream::~ostringstream(aoStack_110);
    }
    uVar4 = 0;
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_110);
      std::operator<<((ostream *)aoStack_110,"Successfully persisted configuration.");
      (**(code **)(*local_18 + 0x14))
                (local_18,4,"Aws::Config::AWSProfileConfigLoaderBase",aoStack_110);
      std::__cxx11::ostringstream::~ostringstream(aoStack_110);
    }
    std::
    map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
    ::operator=((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                 *)(this + 4),param_1);
    Utils::DateTime::Now((DateTime *)&local_48);
    *(undefined4 *)(this + 0x20) = local_48;
    *(undefined4 *)(this + 0x24) = uStack_44;
    this[0x28] = local_40;
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_110);
      poVar3 = std::operator<<((ostream *)aoStack_110,"persisted config at ");
      Utils::DateTime::ToGmtString_abi_cxx11_(asStack_34,this + 0x20,1);
      std::operator<<(poVar3,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      (**(code **)(*local_1c + 0x14))
                (local_1c,6,"Aws::Config::AWSProfileConfigLoaderBase",aoStack_110);
      std::__cxx11::ostringstream::~ostringstream(aoStack_110);
    }
    uVar4 = 1;
  }
  return uVar4;
}
