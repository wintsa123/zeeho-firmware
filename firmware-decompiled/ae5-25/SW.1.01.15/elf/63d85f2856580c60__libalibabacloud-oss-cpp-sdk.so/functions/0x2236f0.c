// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x2236f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::operator[](unsigned int) */

int __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::operator[]
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          uint param_1)

{
  return param_1 * 0x48 + *(int *)this;
}
