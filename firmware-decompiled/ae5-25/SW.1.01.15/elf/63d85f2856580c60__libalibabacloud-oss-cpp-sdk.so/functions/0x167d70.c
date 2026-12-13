// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x167d70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr
          (shared_ptr<AlibabaCloud::OSS::HttpClient> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}
