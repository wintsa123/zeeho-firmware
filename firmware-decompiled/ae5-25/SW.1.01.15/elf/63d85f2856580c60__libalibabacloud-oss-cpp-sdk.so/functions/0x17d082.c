// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x17d082
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::vector(std::vector<AlibabaCloud::OSS::ObjectSummary,
   std::allocator<AlibabaCloud::OSS::ObjectSummary> >&&) */

vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>> *
__thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
vector(vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
       *this,vector *param_1)

{
  _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  _Vector_base((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                *)this,(_Vector_base *)param_1);
  return this;
}
