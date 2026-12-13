// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
// 地址：0x1fb4c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<AlibabaCloud::OSS::Bucket>::construct<AlibabaCloud::OSS::Bucket,
   AlibabaCloud::OSS::Bucket const&>(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket const&)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Bucket>::
construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
          (new_allocator<AlibabaCloud::OSS::Bucket> *this,Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *this_00;

  pBVar1 = std::forward<AlibabaCloud::OSS::Bucket_const&>((type *)param_2);
  this_00 = operator_new(0xac,param_1);
  AlibabaCloud::OSS::Bucket::Bucket(this_00,pBVar1);
  return;
}
