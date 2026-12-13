// 功能：通过过程链接表转发对 std::_Head_base::_M_head 的调用。
// 名称：_M_head
// 地址：0x1c68c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     _Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
     ::_M_head(_Head_base *param_1)

{
  _M_head(param_1);
  return;
}
