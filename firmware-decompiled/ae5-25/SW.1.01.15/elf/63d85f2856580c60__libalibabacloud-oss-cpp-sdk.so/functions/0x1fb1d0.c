// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1fb1d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket> >::vector() */

vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> * __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::vector
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this)

{
  _Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             this);
  return this;
}
