// 功能：构造 EC2MetadataClient 对象。
// 名称：EC2MetadataClient
// 地址：0x32e244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::EC2MetadataClient(Aws::Client::ClientConfiguration const&, char
   const*) */

EC2MetadataClient * __thiscall
Aws::Internal::EC2MetadataClient::EC2MetadataClient
          (EC2MetadataClient *this,ClientConfiguration *param_1,char *param_2)

{
  allocator aaStack_14 [8];

  AWSHttpResourceClient::AWSHttpResourceClient
            ((AWSHttpResourceClient *)this,param_1,"EC2MetadataClient");
  *(undefined ***)this = &PTR__EC2MetadataClient_0065d320;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x48),param_2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  this[0x60] = *(EC2MetadataClient *)(param_1 + 0x204);
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 100));
  std::__cxx11::string::string((string *)(this + 0x7c));
  this[0x94] = (EC2MetadataClient)0x1;
  std::__cxx11::string::string((string *)(this + 0x98));
  this[0xb0] = *(EC2MetadataClient *)(param_1 + 0x20c);
  return this;
}
