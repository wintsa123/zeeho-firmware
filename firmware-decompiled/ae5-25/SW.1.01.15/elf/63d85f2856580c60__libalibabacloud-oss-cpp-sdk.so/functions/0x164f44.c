// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
// 地址：0x164f44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpRequest>>::
     construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
               (allocator *param_1,HttpRequest *param_2,Method *param_3)

{
  construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
            (param_1,param_2,param_3);
  return;
}
