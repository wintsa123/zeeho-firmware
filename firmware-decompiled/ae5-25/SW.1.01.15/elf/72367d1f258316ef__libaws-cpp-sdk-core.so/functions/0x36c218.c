// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：Reload
// 地址：0x36c218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::Reload() */

void __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::Reload(InstanceProfileCredentialsProvider *this)

{
  bool bVar1;
  int iVar2;
  AWSProfileConfigLoader *this_00;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e0);
    std::operator<<((ostream *)aoStack_e0,
                    "Credentials have expired attempting to re-pull from EC2 Metadata Service.");
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_0067166c,aoStack_e0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xd8));
  if (bVar1) {
    this_00 = (AWSProfileConfigLoader *)
              std::
              __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0xd8));
    Config::AWSProfileConfigLoader::Load(this_00);
    AWSCredentialsProvider::Reload((AWSCredentialsProvider *)this);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      std::operator<<((ostream *)aoStack_e0,"EC2 Metadata config loader is a nullptr");
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_0067166c,aoStack_e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
  }
  return;
}
