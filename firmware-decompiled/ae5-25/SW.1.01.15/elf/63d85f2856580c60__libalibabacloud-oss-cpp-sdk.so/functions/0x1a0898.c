// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x1a0898
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration(AlibabaCloud::OSS::ClientConfiguration
   const&) */

ClientConfiguration * __thiscall
AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration
          (ClientConfiguration *this,ClientConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  std::shared_ptr<AlibabaCloud::OSS::RetryStrategy>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::RetryStrategy> *)(this + 0x28),
             (shared_ptr *)(param_1 + 0x28));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  this[0x80] = param_1[0x80];
  std::__cxx11::string::string((string *)(this + 0x84),(string *)(param_1 + 0x84));
  std::__cxx11::string::string((string *)(this + 0x9c),(string *)(param_1 + 0x9c));
  this[0xb4] = param_1[0xb4];
  this[0xb5] = param_1[0xb5];
  this[0xb6] = param_1[0xb6];
  FUN_001a085e(this + 0xb8,param_1 + 0xb8);
  FUN_001a085e(this + 0xc0,param_1 + 0xc0);
  std::__cxx11::string::string((string *)(this + 200),(string *)(param_1 + 200));
  std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::Executor> *)(this + 0xe0),(shared_ptr *)(param_1 + 0xe0)
            );
  std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpClient> *)(this + 0xe8),
             (shared_ptr *)(param_1 + 0xe8));
  return this;
}
