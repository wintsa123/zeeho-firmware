// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1933ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket>
   >::vector(std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket> >&&)
    */

vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> * __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::vector
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this,
          vector *param_1)

{
  _Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             this,(_Vector_base *)param_1);
  return this;
}
