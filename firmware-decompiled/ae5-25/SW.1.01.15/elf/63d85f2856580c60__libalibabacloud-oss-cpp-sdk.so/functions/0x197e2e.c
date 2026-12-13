// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x197e2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket> >::~vector() */

vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> * __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::~vector
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this)

{
  allocator *paVar1;
  Bucket *pBVar2;
  Bucket *pBVar3;

  pBVar2 = *(Bucket **)this;
  pBVar3 = *(Bucket **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>
                                *)this);
  _Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>(pBVar2,pBVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::~_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             this);
  return this;
}
