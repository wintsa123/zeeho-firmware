// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x1fb694
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket> >::max_size()
   const */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::max_size
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>
                                *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
