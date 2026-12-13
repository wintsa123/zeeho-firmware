// 功能：_List_const_iterator：执行递增操作。
// 名称：operator++
// 地址：0x20b852
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::TEMPNAMEPLACEHOLDERVALUE() */

_List_const_iterator<AlibabaCloud::OSS::CORSRule> * __thiscall
std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator++
          (_List_const_iterator<AlibabaCloud::OSS::CORSRule> *this)

{
  *(undefined4 *)this = **(undefined4 **)this;
  return this;
}
