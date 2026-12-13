// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x197756
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_M_deallocate(AlibabaCloud::OSS::Tag*, unsigned int) */

void __thiscall
std::_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_deallocate
          (_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          Tag *param_1,uint param_2)

{
  if (param_1 != (Tag *)0x0) {
    allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
