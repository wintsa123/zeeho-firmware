// 功能：构造 InstanceProfileCredentialsProvider 对象。
// 名称：InstanceProfileCredentialsProvider
// 地址：0x36bea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::InstanceProfileCredentialsProvider(std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>
   const&, long) */

InstanceProfileCredentialsProvider * __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::InstanceProfileCredentialsProvider
          (InstanceProfileCredentialsProvider *this,shared_ptr *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__InstanceProfileCredentialsProvider_0065ed64;
  std::shared_ptr<Aws::Config::AWSProfileConfigLoader>::
  shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,void>
            ((shared_ptr<Aws::Config::AWSProfileConfigLoader> *)(this + 0xd8),param_1);
  *(long *)(this + 0xe0) = param_2;
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    this_00 = std::operator<<((ostream *)aoStack_dc,
                              "Creating Instance with injected EC2MetadataClient and refresh rate ")
    ;
    std::ostream::operator<<(this_00,param_2);
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_0067166c,aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
